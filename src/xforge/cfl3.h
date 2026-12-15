#ifndef XF_CFL3_H
#define XF_CFL3_H

#include <cstdint>
#include <filesystem>
#include <string>
#include <unordered_map>
#include <vector>

namespace xf {

struct Cfl3ExtractStats {
    int total_entries = 0;
    int unique_files_written = 0;
    int skipped_duplicates = 0;
    std::string error;
};

/*
 * One-time extraction of Fathammer CFL3 archive (AFO.cfl) into an unpacked
 * directory on disk (default: ./data/).
 * Matches tools/cfl3_tool.py bit-for-bit:
 *   - comp_type == 0: 4-byte raw_size prefix + raw bytes
 *   - comp_type == 1: 4-byte comp_size + 4-byte uncomp_size + raw deflate (skip 2-byte zlib hdr)
 */
bool extract_cfl3(const std::filesystem::path& cfl_path,
                  const std::filesystem::path& out_dir,
                  Cfl3ExtractStats* out_stats = nullptr);

/*
 * Case-insensitive Virtual File System backed by an unpacked data/ directory.
 */
class Vfs {
public:
    bool mount(const std::filesystem::path& root_dir);
    bool is_mounted() const { return !root_.empty(); }
    const std::filesystem::path& root() const { return root_; }

    /* Resolve a filename (case-insensitive, matches basename or relative path). */
    std::filesystem::path resolve(const std::string& name) const;
    bool exists(const std::string& name) const;
    bool read_file(const std::string& name, std::vector<uint8_t>& out) const;
    std::vector<std::string> list_with_ext(const std::string& ext_lower) const;
    size_t file_count() const { return index_.size(); }

private:
    static std::string normalize_key(const std::string& s);
    std::filesystem::path root_;
    std::unordered_map<std::string, std::filesystem::path> index_;
    std::unordered_map<std::string, std::filesystem::path> by_basename_;
};

} /* namespace xf */

#endif /* XF_CFL3_H */
