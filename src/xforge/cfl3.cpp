#include "xforge/cfl3.h"

#include "miniz_tinfl.h"

#include <algorithm>
#include <cctype>
#include <cstring>
#include <fstream>

namespace xf {

namespace {

uint16_t rd_u16(const uint8_t* p) {
    return static_cast<uint16_t>(p[0] | (static_cast<uint16_t>(p[1]) << 8));
}

uint32_t rd_u32(const uint8_t* p) {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
}

bool inflate_cfl3_block(const uint8_t* src, size_t src_len,
                        uint32_t expected_uncomp,
                        std::vector<uint8_t>& dst) {
    dst.assign(expected_uncomp, 0);
    if (expected_uncomp == 0) return true;

    /* Try standard zlib stream first (flags = TINFL_FLAG_PARSE_ZLIB_HEADER). */
    size_t out_len = tinfl_decompress_mem_to_mem(
        dst.data(), dst.size(), src, src_len, TINFL_FLAG_PARSE_ZLIB_HEADER);
    if (out_len == expected_uncomp) return true;

    /* Fathammer CFL3 zlib blocks sometimes omit or zero the Adler-32 trailer.
       Fallback: skip 2-byte zlib header and decompress raw deflate. */
    if (src_len > 2) {
        out_len = tinfl_decompress_mem_to_mem(
            dst.data(), dst.size(), src + 2, src_len - 2, 0);
        if (out_len == expected_uncomp) return true;
    }

    /* Final fallback: raw deflate from offset 0. */
    out_len = tinfl_decompress_mem_to_mem(
        dst.data(), dst.size(), src, src_len, 0);
    return out_len == expected_uncomp;
}

} /* namespace */

bool extract_cfl3(const std::filesystem::path& cfl_path,
                  const std::filesystem::path& out_dir,
                  Cfl3ExtractStats* out_stats) {
    Cfl3ExtractStats stats;
    auto fail = [&](const std::string& msg) {
        stats.error = msg;
        if (out_stats) *out_stats = stats;
        return false;
    };

    std::ifstream in(cfl_path, std::ios::binary | std::ios::ate);
    if (!in) return fail("Cannot open CFL3 archive: " + cfl_path.string());

    const auto file_size = static_cast<size_t>(in.tellg());
    if (file_size < 28) return fail("CFL3 archive too small");
    in.seekg(0, std::ios::beg);

    std::vector<uint8_t> buf(file_size);
    if (!in.read(reinterpret_cast<char*>(buf.data()), static_cast<std::streamsize>(file_size))) {
        return fail("Failed reading CFL3 archive");
    }

    if (std::memcmp(buf.data(), "CFL3", 4) != 0) {
        return fail("Invalid CFL3 magic");
    }
    if (std::memcmp(buf.data() + file_size - 4, "3CFL", 4) != 0) {
        return fail("Invalid 3CFL footer magic");
    }

    const uint32_t toc_offset = rd_u32(buf.data() + 4);
    const uint32_t toc_uncomp_hdr = rd_u32(buf.data() + 8);
    if (toc_offset + 12 > file_size) {
        return fail("Invalid CFL3 TOC offset");
    }

    const uint32_t toc_comp_id = rd_u32(buf.data() + toc_offset);
    const uint32_t toc_comp_sz = rd_u32(buf.data() + toc_offset + 4);
    const uint32_t toc_uncomp_sz = rd_u32(buf.data() + toc_offset + 8);
    const uint32_t toc_len = toc_uncomp_sz ? toc_uncomp_sz : toc_uncomp_hdr;

    if (toc_offset + 12 + toc_comp_sz > file_size) {
        return fail("Truncated CFL3 TOC");
    }

    std::vector<uint8_t> toc;
    if (toc_comp_id == 0) {
        toc.assign(buf.begin() + toc_offset + 12,
                   buf.begin() + toc_offset + 12 + toc_comp_sz);
    } else if (toc_comp_id == 1) {
        if (!inflate_cfl3_block(buf.data() + toc_offset + 12, toc_comp_sz, toc_len, toc)) {
            return fail("Failed to decompress CFL3 TOC");
        }
    } else {
        return fail("Unsupported CFL3 TOC compression type");
    }

    std::error_code ec;
    std::filesystem::create_directories(out_dir, ec);
    if (ec) return fail("Cannot create output directory: " + out_dir.string());

    std::unordered_map<std::string, bool> seen;
    size_t pos = 0;
    while (pos + 14 <= toc.size()) {
        const uint32_t uncomp_sz = rd_u32(toc.data() + pos);
        const uint32_t data_off = rd_u32(toc.data() + pos + 4);
        const uint32_t comp_type = rd_u32(toc.data() + pos + 8);
        const uint16_t name_len = rd_u16(toc.data() + pos + 12);
        pos += 14;
        if (pos + name_len > toc.size()) break;

        std::string raw_name(reinterpret_cast<const char*>(toc.data() + pos), name_len);
        pos += name_len;
        while (!raw_name.empty() && raw_name.back() == '\0') raw_name.pop_back();
        if (raw_name.empty()) continue;

        stats.total_entries++;

        std::string rel = raw_name;
        std::replace(rel.begin(), rel.end(), '\\', '/');
        while (!rel.empty() && rel.front() == '/') rel.erase(rel.begin());

        std::string lower_key = rel;
        std::transform(lower_key.begin(), lower_key.end(), lower_key.begin(),
                       [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        if (seen.count(lower_key)) {
            stats.skipped_duplicates++;
            continue;
        }
        seen[lower_key] = true;

        std::vector<uint8_t> payload;
        if (comp_type == 0) {
            if (data_off + 4 > file_size) return fail("Truncated stored entry: " + rel);
            const uint32_t raw_sz = rd_u32(buf.data() + data_off);
            if (data_off + 4 + raw_sz > file_size) return fail("Truncated stored payload: " + rel);
            payload.assign(buf.begin() + data_off + 4, buf.begin() + data_off + 4 + raw_sz);
        } else if (comp_type == 1) {
            if (data_off + 8 > file_size) return fail("Truncated compressed header: " + rel);
            const uint32_t c_sz = rd_u32(buf.data() + data_off);
            const uint32_t u_sz = rd_u32(buf.data() + data_off + 4);
            const uint32_t target_sz = u_sz ? u_sz : uncomp_sz;
            if (data_off + 8 + c_sz > file_size) return fail("Truncated compressed payload: " + rel);
            if (!inflate_cfl3_block(buf.data() + data_off + 8, c_sz, target_sz, payload)) {
                return fail("Failed to decompress entry: " + rel);
            }
        } else {
            return fail("Unsupported compression type in entry: " + rel);
        }

        const auto dst_path = out_dir / std::filesystem::path(rel);
        std::filesystem::create_directories(dst_path.parent_path(), ec);
        std::ofstream out(dst_path, std::ios::binary);
        if (!out) return fail("Cannot write output file: " + dst_path.string());
        if (!payload.empty()) {
            out.write(reinterpret_cast<const char*>(payload.data()),
                      static_cast<std::streamsize>(payload.size()));
        }
        stats.unique_files_written++;
    }

    if (out_stats) *out_stats = stats;
    return true;
}

std::string Vfs::normalize_key(const std::string& s) {
    std::string out = s;
    std::replace(out.begin(), out.end(), '\\', '/');
    while (!out.empty() && out.front() == '/') out.erase(out.begin());
    std::transform(out.begin(), out.end(), out.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return out;
}

bool Vfs::mount(const std::filesystem::path& root_dir) {
    root_.clear();
    index_.clear();
    by_basename_.clear();

    std::error_code ec;
    if (!std::filesystem::exists(root_dir, ec) || !std::filesystem::is_directory(root_dir, ec)) {
        return false;
    }

    root_ = root_dir;
    for (const auto& entry : std::filesystem::recursive_directory_iterator(root_dir, ec)) {
        if (!entry.is_regular_file()) continue;
        const auto rel = std::filesystem::relative(entry.path(), root_dir, ec);
        if (ec) continue;
        const std::string key = normalize_key(rel.generic_string());
        index_[key] = entry.path();

        const std::string base = normalize_key(entry.path().filename().string());
        if (!by_basename_.count(base)) {
            by_basename_[base] = entry.path();
        }
    }
    return !index_.empty();
}

std::filesystem::path Vfs::resolve(const std::string& name) const {
    const std::string key = normalize_key(name);
    auto it = index_.find(key);
    if (it != index_.end()) return it->second;

    const auto slash = key.find_last_of('/');
    const std::string base = (slash == std::string::npos) ? key : key.substr(slash + 1);
    auto it2 = by_basename_.find(base);
    if (it2 != by_basename_.end()) return it2->second;
    return {};
}

bool Vfs::exists(const std::string& name) const {
    return !resolve(name).empty();
}

bool Vfs::read_file(const std::string& name, std::vector<uint8_t>& out) const {
    const auto p = resolve(name);
    if (p.empty()) return false;
    std::ifstream in(p, std::ios::binary | std::ios::ate);
    if (!in) return false;
    const auto sz = static_cast<size_t>(in.tellg());
    in.seekg(0, std::ios::beg);
    out.resize(sz);
    if (sz > 0) {
        in.read(reinterpret_cast<char*>(out.data()), static_cast<std::streamsize>(sz));
    }
    return static_cast<bool>(in);
}

std::vector<std::string> Vfs::list_with_ext(const std::string& ext_lower) const {
    std::vector<std::string> res;
    for (const auto& kv : index_) {
        if (kv.first.size() >= ext_lower.size() &&
            kv.first.compare(kv.first.size() - ext_lower.size(), ext_lower.size(), ext_lower) == 0) {
            res.push_back(kv.first);
        }
    }
    std::sort(res.begin(), res.end());
    return res;
}

} /* namespace xf */
