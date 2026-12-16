#include "hangar_3d.h"
#include "overlay_ui.h"
#include "miniz_tinfl.h"

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

static uint16_t rd_u16le(const uint8_t *p) {
    return (uint16_t)(p[0] | ((uint16_t)p[1] << 8));
}

static uint32_t rd_u32le(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static int32_t rd_i32le(const uint8_t *p) {
    return (int32_t)rd_u32le(p);
}

static float rd_f32le(const uint8_t *p) {
    uint32_t u = rd_u32le(p);
    float f = 0.0f;
    memcpy(&f, &u, sizeof(float));
    return f;
}

static int stricmp_ascii(const char *a, const char *b) {
    while (*a && *b) {
        int ca = tolower((unsigned char)*a++);
        int cb = tolower((unsigned char)*b++);
        if (ca != cb) return ca - cb;
    }
    return tolower((unsigned char)*a) - tolower((unsigned char)*b);
}

static uint8_t *decompress_cfl_zlib(const uint8_t *buf, uint32_t comp_len, uint32_t expected_usz) {
    if (!buf || comp_len < 3) return NULL;
    /* Fathammer CFL3 streams start with 2-byte zlib header (0x78 ..) and omit the 4-byte Adler-32 trailer. */
    const uint8_t *deflate_ptr = buf;
    size_t deflate_len = comp_len;
    if (buf[0] == 0x78u) {
        deflate_ptr = buf + 2;
        deflate_len = comp_len - 2;
    }
    uint8_t *out = (uint8_t *)malloc(expected_usz ? expected_usz : 1);
    if (!out) return NULL;
    size_t out_sz = tinfl_decompress_mem_to_mem(out, expected_usz, deflate_ptr, deflate_len, 0);
    if (out_sz == TINFL_DECOMPRESS_MEM_TO_MEM_FAILED || out_sz != expected_usz) {
        free(out);
        return NULL;
    }
    return out;
}

uint8_t *afo_cfl_extract_entry(const char *cfl_path, const char *entry_name, uint32_t *out_len) {
    if (out_len) *out_len = 0;
    FILE *f = fopen(cfl_path, "rb");
    if (!f) return NULL;
    fseek(f, 0, SEEK_END);
    long fsz = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (fsz < 32) { fclose(f); return NULL; }

    uint8_t hdr[12];
    if (fread(hdr, 1, 12, f) != 12 || memcmp(hdr, "CFL3", 4) != 0) {
        fclose(f);
        return NULL;
    }
    uint32_t toc_off = rd_u32le(hdr + 4);
    if ((long)toc_off + 12 >= fsz) { fclose(f); return NULL; }

    fseek(f, (long)toc_off, SEEK_SET);
    uint8_t thdr[12];
    if (fread(thdr, 1, 12, f) != 12) { fclose(f); return NULL; }
    uint32_t comp_id = rd_u32le(thdr + 0);
    uint32_t csz     = rd_u32le(thdr + 4);
    uint32_t usz     = rd_u32le(thdr + 8);
    uint32_t avail   = (uint32_t)((fsz - 8) - (long)(toc_off + 12));
    uint32_t read_sz = (csz <= avail) ? csz : avail;

    uint8_t *raw_toc = (uint8_t *)malloc(read_sz ? read_sz : 1);
    if (!raw_toc) { fclose(f); return NULL; }
    if (fread(raw_toc, 1, read_sz, f) != read_sz) { free(raw_toc); fclose(f); return NULL; }

    uint8_t *toc = NULL;
    if (comp_id == 0) {
        toc = raw_toc;
        raw_toc = NULL;
    } else {
        toc = decompress_cfl_zlib(raw_toc, read_sz, usz);
        free(raw_toc);
    }
    if (!toc) { fclose(f); return NULL; }

    uint8_t *result = NULL;
    uint32_t pos = 0;
    while (pos + 14 <= usz) {
        uint32_t e_off = rd_u32le(toc + pos + 4);
        uint32_t e_ct  = rd_u32le(toc + pos + 8);
        uint16_t nlen  = rd_u16le(toc + pos + 12);
        pos += 14;
        if (pos + nlen > usz) break;
        char name[256];
        uint16_t cpy = nlen < 255 ? nlen : 255;
        memcpy(name, toc + pos, cpy);
        name[cpy] = '\0';
        pos += nlen;

        /* Match exact or basename */
        const char *base = strrchr(name, '/');
        base = base ? base + 1 : name;
        const char *qbase = strrchr(entry_name, '/');
        qbase = qbase ? qbase + 1 : entry_name;

        if (stricmp_ascii(name, entry_name) == 0 ||
            (strchr(entry_name, '/') == NULL && stricmp_ascii(base, qbase) == 0)) {
            fseek(f, (long)e_off, SEEK_SET);
            if (e_ct == 0) {
                uint8_t sbuf[4];
                if (fread(sbuf, 1, 4, f) == 4) {
                    uint32_t rsz = rd_u32le(sbuf);
                    result = (uint8_t *)malloc(rsz ? rsz : 1);
                    if (result && fread(result, 1, rsz, f) == rsz) {
                        if (out_len) *out_len = rsz;
                    } else { free(result); result = NULL; }
                }
            } else {
                uint8_t ehdr[8];
                if (fread(ehdr, 1, 8, f) == 8) {
                    uint32_t ec = rd_u32le(ehdr + 0);
                    uint32_t eu = rd_u32le(ehdr + 4);
                    uint32_t rlen = (ec >= 4) ? (ec - 4) : ec;
                    if ((long)e_off + 8 + (long)rlen <= fsz) {
                        uint8_t *cbuf = (uint8_t *)malloc(rlen ? rlen : 1);
                        if (cbuf && fread(cbuf, 1, rlen, f) == rlen) {
                            result = decompress_cfl_zlib(cbuf, rlen, eu);
                            if (result && out_len) *out_len = eu;
                        }
                        free(cbuf);
                    }
                }
            }
            if (result) break;
        }
    }

    free(toc);
    fclose(f);
    return result;
}

static inline uint16_t rgb888_to_565(uint8_t r, uint8_t g, uint8_t b) {
    return (uint16_t)(((r & 0xF8u) << 8) | ((g & 0xFCu) << 3) | (b >> 3));
}

bool afo_pcx_decode_rgb565(const uint8_t *pcx, uint32_t len, AfoRgb565Img *out_img) {
    memset(out_img, 0, sizeof(*out_img));
    if (!pcx || len < 128 + 769 || pcx[0] != 0x0Au) return false;
    int xmin = rd_u16le(pcx + 4), ymin = rd_u16le(pcx + 6);
    int xmax = rd_u16le(pcx + 8), ymax = rd_u16le(pcx + 10);
    int bpp = pcx[3], planes = pcx[65];
    int bpl = rd_u16le(pcx + 66);
    int w = xmax - xmin + 1;
    int h = ymax - ymin + 1;
    if (w <= 0 || h <= 0 || w > 2048 || h > 4096 || bpp != 8 || planes != 1) return false;
    if (pcx[len - 769] != 0x0Cu) return false;

    const uint8_t *pal = pcx + len - 768;
    uint16_t pal565[256];
    for (int i = 0; i < 256; ++i) {
        pal565[i] = rgb888_to_565(pal[i * 3 + 0], pal[i * 3 + 1], pal[i * 3 + 2]);
    }

    uint16_t *px = (uint16_t *)calloc((size_t)(w * h), sizeof(uint16_t));
    if (!px) return false;

    uint32_t pos = 128;
    uint32_t data_end = len - 769;
    uint8_t *scan = (uint8_t *)malloc((size_t)(bpl > w ? bpl : w));
    if (!scan) { free(px); return false; }

    for (int y = 0; y < h; ++y) {
        int x = 0;
        while (x < bpl && pos < data_end) {
            uint8_t b = pcx[pos++];
            if ((b & 0xC0u) == 0xC0u) {
                int cnt = b & 0x3Fu;
                uint8_t val = (pos < data_end) ? pcx[pos++] : 0;
                while (cnt-- > 0 && x < bpl) scan[x++] = val;
            } else {
                scan[x++] = b;
            }
        }
        for (int i = 0; i < w; ++i) {
            px[y * w + i] = pal565[scan[i]];
        }
    }
    free(scan);
    out_img->pixels = px;
    out_img->w = w;
    out_img->h = h;
    return true;
}

/* ============================================================================
 * Pure-C11 XFF v2.1 Scene Loader & Textured Z-Buffered Software Renderer
 * ========================================================================== */

typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } Q4;
typedef struct { float m[16]; } M4;

typedef struct {
    float x, y, z;
    float nx, ny, nz;
    float u, v;
} HVertex;

typedef struct {
    uint32_t id;
    HVertex *verts;
    uint32_t count;
} HVBuf;

typedef struct {
    uint32_t  id;
    uint16_t *idx;
    uint32_t  count;
} HFList;

typedef struct {
    uint32_t     id;
    char         name[64];
    AfoRgb565Img img;
} HTex;

typedef struct {
    uint32_t id;
    float   *uvs;      /* 6 floats per tri: u0,v0,u1,v1,u2,v2 */
    uint32_t tri_count;
} HTriInfo;

typedef struct {
    uint32_t vb_id;
    int32_t  fl_id;
    int32_t  tib_id;
    int32_t  tex_id;
    uint32_t voff;
    uint32_t count;
    uint8_t  prim;
} HSubmesh;

typedef struct {
    uint32_t  id;
    int32_t   parent_id;
    uint16_t  ctype;
    char      name[64];
    V3        pos, scale;
    Q4        rot;
    M4        world;
    bool      world_ready;
    HSubmesh *subs;
    uint32_t  sub_count;
} HNode;

typedef struct {
    HNode    *nodes;    uint32_t node_count;
    HVBuf    *vbs;      uint32_t vb_count;
    HFList   *fls;      uint32_t fl_count;
    HTriInfo *tibs;     uint32_t tib_count;
    HTex     *texs;     uint32_t tex_count;
    bool      loaded;
} HScene;

struct AfoHangar3D {
    HScene tank_scene;
    HScene alien_scene;
    HScene spawn_scene;
    float  cam_x_cur;
    int    last_mode; /* -1 uninit, 0 tank, 1 alien */
    float *zbuf;
    int    zbuf_cap;
};

static M4 m4_ident(void) {
    M4 r; memset(&r, 0, sizeof(r));
    r.m[0] = r.m[5] = r.m[10] = r.m[15] = 1.0f;
    return r;
}

static M4 m4_mul(M4 a, M4 b) {
    M4 r;
    for (int col = 0; col < 4; ++col) {
        for (int row = 0; row < 4; ++row) {
            float s = 0.0f;
            for (int k = 0; k < 4; ++k) s += a.m[k * 4 + row] * b.m[col * 4 + k];
            r.m[col * 4 + row] = s;
        }
    }
    return r;
}

static M4 m4_trs(V3 p, Q4 q, V3 s) {
    float ql = sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    if (ql > 1e-6f) { q.x /= ql; q.y /= ql; q.z /= ql; q.w /= ql; }
    else { q.x = q.y = q.z = 0.0f; q.w = 1.0f; }
    float xx = q.x * q.x, yy = q.y * q.y, zz = q.z * q.z;
    float xy = q.x * q.y, xz = q.x * q.z, yz = q.y * q.z;
    float wx = q.w * q.x, wy = q.w * q.y, wz = q.w * q.z;
    M4 r = m4_ident();
    r.m[0]  = (1.0f - 2.0f * (yy + zz)) * s.x;
    r.m[1]  = (2.0f * (xy + wz)) * s.x;
    r.m[2]  = (2.0f * (xz - wy)) * s.x;
    r.m[4]  = (2.0f * (xy - wz)) * s.y;
    r.m[5]  = (1.0f - 2.0f * (xx + zz)) * s.y;
    r.m[6]  = (2.0f * (yz + wx)) * s.y;
    r.m[8]  = (2.0f * (xz + wy)) * s.z;
    r.m[9]  = (2.0f * (yz - wx)) * s.z;
    r.m[10] = (1.0f - 2.0f * (xx + yy)) * s.z;
    r.m[12] = p.x; r.m[13] = p.y; r.m[14] = p.z;
    return r;
}

static V3 m4_pt(const M4 *m, V3 v) {
    V3 o;
    o.x = m->m[0] * v.x + m->m[4] * v.y + m->m[8]  * v.z + m->m[12];
    o.y = m->m[1] * v.x + m->m[5] * v.y + m->m[9]  * v.z + m->m[13];
    o.z = m->m[2] * v.x + m->m[6] * v.y + m->m[10] * v.z + m->m[14];
    return o;
}

static V3 v3_sub(V3 a, V3 b) { V3 r = {a.x - b.x, a.y - b.y, a.z - b.z}; return r; }
static V3 v3_cross(V3 a, V3 b) {
    V3 r = { a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x };
    return r;
}
static float v3_dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static V3 v3_norm(V3 v) {
    float l = sqrtf(v3_dot(v, v));
    if (l > 1e-6f) { v.x /= l; v.y /= l; v.z /= l; }
    return v;
}

static bool rd_pstr(const uint8_t *p, uint32_t cs, uint32_t *o, char *dst, size_t cap) {
    if (*o >= cs) return false;
    uint8_t n = p[(*o)++];
    if (*o + n > cs) return false;
    size_t c = n < cap - 1 ? n : cap - 1;
    memcpy(dst, p + *o, c);
    dst[c] = '\0';
    while (c > 0 && dst[c - 1] == '\0') --c;
    *o += n;
    return true;
}

static void hscene_free(HScene *s) {
    if (!s) return;
    for (uint32_t i = 0; i < s->node_count; ++i) free(s->nodes[i].subs);
    free(s->nodes);
    for (uint32_t i = 0; i < s->vb_count; ++i) free(s->vbs[i].verts);
    free(s->vbs);
    for (uint32_t i = 0; i < s->fl_count; ++i) free(s->fls[i].idx);
    free(s->fls);
    for (uint32_t i = 0; i < s->tib_count; ++i) free(s->tibs[i].uvs);
    free(s->tibs);
    for (uint32_t i = 0; i < s->tex_count; ++i) free(s->texs[i].img.pixels);
    free(s->texs);
    memset(s, 0, sizeof(*s));
}

static M4 resolve_world(HScene *s, uint32_t idx, int depth) {
    HNode *n = &s->nodes[idx];
    if (n->world_ready || depth > 24) return n->world;
    M4 local = m4_trs(n->pos, n->rot, n->scale);
    if (n->parent_id >= 0) {
        for (uint32_t i = 0; i < s->node_count; ++i) {
            if ((int32_t)s->nodes[i].id == n->parent_id) {
                M4 pw = resolve_world(s, i, depth + 1);
                n->world = m4_mul(pw, local);
                n->world_ready = true;
                return n->world;
            }
        }
    }
    n->world = local;
    n->world_ready = true;
    return n->world;
}

static bool hscene_load(HScene *s, const char *cfl_path, const char *xff_name) {
    memset(s, 0, sizeof(*s));
    uint32_t len = 0;
    uint8_t *buf = afo_cfl_extract_entry(cfl_path, xff_name, &len);
    if (!buf || len < 16) { free(buf); return false; }

    uint32_t ncap = 64, vcap = 32, fcap = 32, tibcap = 32, tcap = 16;
    s->nodes = (HNode *)calloc(ncap, sizeof(HNode));
    s->vbs   = (HVBuf *)calloc(vcap, sizeof(HVBuf));
    s->fls   = (HFList *)calloc(fcap, sizeof(HFList));
    s->tibs  = (HTriInfo *)calloc(tibcap, sizeof(HTriInfo));
    s->texs  = (HTex *)calloc(tcap, sizeof(HTex));

    uint32_t pos = 0;
    while (pos + 12 <= len) {
        uint16_t ct  = rd_u16le(buf + pos + 0);
        uint16_t cv  = rd_u16le(buf + pos + 2);
        uint32_t cid = rd_u32le(buf + pos + 4);
        uint32_t cs  = rd_u32le(buf + pos + 8);
        pos += 12;
        if (pos + cs > len) break;
        const uint8_t *p = buf + pos;
        pos += cs;

        if (ct == 0x0002 || ct == 0x0003 || ct >= 0x07D0 || ct == 0x03ED) {
            if (cs < 5) continue;
            if (s->node_count >= ncap) {
                ncap *= 2;
                s->nodes = (HNode *)realloc(s->nodes, ncap * sizeof(HNode));
            }
            HNode *n = &s->nodes[s->node_count++];
            memset(n, 0, sizeof(*n));
            n->id = cid;
            n->parent_id = rd_i32le(p);
            n->ctype = ct;
            n->rot.w = 1.0f;
            n->scale.x = n->scale.y = n->scale.z = 1.0f;
            uint32_t o = 4;
            if (!rd_pstr(p, cs, &o, n->name, sizeof(n->name))) continue;
            if (ct == 0x03ED) {
                if (o + 20 <= cs) {
                    uint32_t kfc = rd_u32le(p + o + 16);
                    if (kfc > 0 && o + 20 + 28 <= cs) {
                        uint32_t k0 = o + 20;
                        n->pos.x = rd_f32le(p + k0 + 0);
                        n->pos.y = rd_f32le(p + k0 + 4);
                        n->pos.z = rd_f32le(p + k0 + 8);
                        n->rot.x = rd_f32le(p + k0 + 12);
                        n->rot.y = rd_f32le(p + k0 + 16);
                        n->rot.z = rd_f32le(p + k0 + 20);
                        n->rot.w = rd_f32le(p + k0 + 24);
                    }
                }
            } else if (o + 40 <= cs) {
                n->pos.x   = rd_f32le(p + o + 0);
                n->pos.y   = rd_f32le(p + o + 4);
                n->pos.z   = rd_f32le(p + o + 8);
                n->rot.x   = rd_f32le(p + o + 12);
                n->rot.y   = rd_f32le(p + o + 16);
                n->rot.z   = rd_f32le(p + o + 20);
                n->rot.w   = rd_f32le(p + o + 24);
                n->scale.x = rd_f32le(p + o + 28);
                n->scale.y = rd_f32le(p + o + 32);
                n->scale.z = rd_f32le(p + o + 36);
            }
        } else if (ct == 0x0004) {
            if (cs < 7) continue;
            if (s->node_count >= ncap) {
                ncap *= 2;
                s->nodes = (HNode *)realloc(s->nodes, ncap * sizeof(HNode));
            }
            HNode *n = &s->nodes[s->node_count++];
            memset(n, 0, sizeof(*n));
            n->id = cid;
            n->parent_id = rd_i32le(p);
            n->ctype = ct;
            n->rot.w = 1.0f;
            n->scale.x = n->scale.y = n->scale.z = 1.0f;
            uint32_t o = 4;
            if (!rd_pstr(p, cs, &o, n->name, sizeof(n->name)) || o + 2 > cs) continue;
            uint16_t scnt = rd_u16le(p + o); o += 2;
            if (scnt > 0) {
                n->subs = (HSubmesh *)calloc(scnt, sizeof(HSubmesh));
                for (uint16_t k = 0; k < scnt; ++k) {
                    if (o + 8 > cs) break;
                    HSubmesh *sm = &n->subs[n->sub_count];
                    sm->vb_id  = rd_u32le(p + o);
                    sm->fl_id  = rd_i32le(p + o + 4);
                    sm->tib_id = -1;
                    o += 8;
                    if (cv > 1) { if (o + 4 > cs) break; sm->tib_id = rd_i32le(p + o); o += 4; }
                    if (o + 8 > cs) break;
                    sm->tex_id = rd_i32le(p + o + 4);
                    o += 8;
                    if (cv > 2) { if (o + 4 > cs) break; o += 4; }
                    if (o + 9 > cs) break;
                    sm->voff  = rd_u32le(p + o);
                    sm->count = rd_u32le(p + o + 4);
                    sm->prim  = p[o + 8];
                    o += 9;
                    n->sub_count++;
                }
            }
        } else if (ct == 0x03E9) {
            if (cs < 10) continue;
            if (s->vb_count >= vcap) { vcap *= 2; s->vbs = (HVBuf *)realloc(s->vbs, vcap * sizeof(HVBuf)); }
            HVBuf *vb = &s->vbs[s->vb_count++];
            vb->id = cid;
            uint32_t fl = rd_u32le(p);
            uint16_t st = rd_u16le(p + 4);
            uint32_t vc = rd_u32le(p + 6);
            vb->verts = (HVertex *)calloc(vc ? vc : 1, sizeof(HVertex));
            vb->count = 0;
            uint32_t o = 10;
            for (uint32_t i = 0; i < vc && o + 12 <= cs; ++i) {
                uint32_t vs = o;
                HVertex *v = &vb->verts[vb->count++];
                v->x = rd_f32le(p + o + 0);
                v->y = rd_f32le(p + o + 4);
                v->z = rd_f32le(p + o + 8);
                o += 12;
                if ((fl & 1u) && o + 12 <= cs) {
                    v->nx = rd_f32le(p + o + 0);
                    v->ny = rd_f32le(p + o + 4);
                    v->nz = rd_f32le(p + o + 8);
                    o += 12;
                }
                if ((fl & 2u) && o + 4 <= cs) o += 4;
                if ((fl & 4u) && o + 8 <= cs) {
                    v->u = rd_f32le(p + o + 0);
                    v->v = rd_f32le(p + o + 4);
                    o += 8;
                }
                if (st > 0 && vs + st <= cs) o = vs + st;
            }
        } else if (ct == 0x03EA) {
            if (cs < 2) continue;
            if (s->fl_count >= fcap) { fcap *= 2; s->fls = (HFList *)realloc(s->fls, fcap * sizeof(HFList)); }
            HFList *fl = &s->fls[s->fl_count++];
            fl->id = cid;
            uint32_t ic = rd_u16le(p);
            uint32_t o = 2;
            if (2 + ic * 2 != cs && cs >= 4) {
                uint32_t ic32 = rd_u32le(p);
                if (4 + ic32 * 2 == cs) { ic = ic32; o = 4; }
            }
            fl->idx = (uint16_t *)calloc(ic ? ic : 1, sizeof(uint16_t));
            fl->count = 0;
            for (uint32_t i = 0; i < ic && o + 2 <= cs; ++i, o += 2) {
                fl->idx[fl->count++] = rd_u16le(p + o);
            }
        } else if (ct == 0x03F0) {
            /* XFF TriInfoBuffer: u16 tri_count, u32 flags (bit0=colors[3], bit1=normal[3], bit2=uv[6]) */
            if (cs < 6) continue;
            uint32_t tc = rd_u16le(p + 0);
            uint32_t fl = rd_u32le(p + 2);
            if ((fl & 4u) && tc > 0) {
                if (s->tib_count >= tibcap) {
                    tibcap *= 2;
                    s->tibs = (HTriInfo *)realloc(s->tibs, tibcap * sizeof(HTriInfo));
                }
                HTriInfo *tb = &s->tibs[s->tib_count++];
                tb->id = cid;
                tb->tri_count = tc;
                tb->uvs = (float *)calloc((size_t)tc * 6u, sizeof(float));
                uint32_t o = 6;
                for (uint32_t t = 0; t < tc; ++t) {
                    if (fl & 1u) { if (o + 12 > cs) break; o += 12; }
                    if (fl & 2u) { if (o + 12 > cs) break; o += 12; }
                    if (fl & 4u) {
                        if (o + 24 > cs) break;
                        for (int k = 0; k < 6; ++k) {
                            tb->uvs[t * 6u + (uint32_t)k] = rd_f32le(p + o + (uint32_t)k * 4u);
                        }
                        o += 24;
                    }
                }
            }
        } else if (ct == 0x03EC) {
            uint32_t o = 0;
            if (s->tex_count >= tcap) { tcap *= 2; s->texs = (HTex *)realloc(s->texs, tcap * sizeof(HTex)); }
            HTex *t = &s->texs[s->tex_count];
            memset(t, 0, sizeof(*t));
            t->id = cid;
            if (rd_pstr(p, cs, &o, t->name, sizeof(t->name)) && t->name[0]) {
                uint32_t plen = 0;
                uint8_t *pbuf = afo_cfl_extract_entry(cfl_path, t->name, &plen);
                if (pbuf) {
                    afo_pcx_decode_rgb565(pbuf, plen, &t->img);
                    free(pbuf);
                }
                s->tex_count++;
            }
        }
    }

    for (uint32_t i = 0; i < s->node_count; ++i) resolve_world(s, i, 0);
    free(buf);
    s->loaded = (s->node_count > 0 && s->vb_count > 0);
    return s->loaded;
}

static const HVBuf *find_vb(const HScene *s, uint32_t id) {
    for (uint32_t i = 0; i < s->vb_count; ++i) if (s->vbs[i].id == id) return &s->vbs[i];
    return NULL;
}
static const HFList *find_fl(const HScene *s, int32_t id) {
    if (id < 0) return NULL;
    for (uint32_t i = 0; i < s->fl_count; ++i) if ((int32_t)s->fls[i].id == id) return &s->fls[i];
    return NULL;
}
static const HTriInfo *find_tib(const HScene *s, int32_t id) {
    if (id < 0) return NULL;
    for (uint32_t i = 0; i < s->tib_count; ++i) if ((int32_t)s->tibs[i].id == id) return &s->tibs[i];
    return NULL;
}
static const HTex *find_tex(const HScene *s, int32_t id) {
    if (id < 0) return NULL;
    for (uint32_t i = 0; i < s->tex_count; ++i) if ((int32_t)s->texs[i].id == id) return &s->texs[i];
    return NULL;
}

static inline uint16_t shade_565(uint16_t c, int lum256) {
    int r = ((c >> 11) & 31) * lum256 >> 8; if (r > 31) r = 31;
    int g = ((c >> 5)  & 63) * lum256 >> 8; if (g > 63) g = 63;
    int b = (c & 31)         * lum256 >> 8; if (b > 31) b = 31;
    return (uint16_t)((r << 11) | (g << 5) | b);
}

typedef struct { float sx, sy, invz, u, v; } PVert;

static void draw_tri(uint16_t *fb, float *zb, int w, int h, int max_y,
                     PVert v0, PVert v1, PVert v2, const AfoRgb565Img *tex, int lum256) {
    float area = (v1.sx - v0.sx) * (v2.sy - v0.sy) - (v2.sx - v0.sx) * (v1.sy - v0.sy);
    if (fabsf(area) < 0.25f) return;
    float inv_area = 1.0f / area;

    int x0 = (int)floorf(fminf(v0.sx, fminf(v1.sx, v2.sx)));
    int x1 = (int)ceilf (fmaxf(v0.sx, fmaxf(v1.sx, v2.sx)));
    int y0 = (int)floorf(fminf(v0.sy, fminf(v1.sy, v2.sy)));
    int y1 = (int)ceilf (fmaxf(v0.sy, fmaxf(v1.sy, v2.sy)));
    if (x0 < 0) x0 = 0;
    if (y0 < 0) y0 = 0;
    if (x1 >= w) x1 = w - 1;
    if (y1 >= max_y) y1 = max_y - 1;
    if (y1 >= h) y1 = h - 1;

    bool has_tex = (tex && tex->pixels && tex->w > 0 && tex->h > 0);
    for (int py = y0; py <= y1; ++py) {
        float fy = (float)py + 0.5f;
        for (int px = x0; px <= x1; ++px) {
            float fx = (float)px + 0.5f;
            float w0 = ((v1.sx - fx) * (v2.sy - fy) - (v2.sx - fx) * (v1.sy - fy)) * inv_area;
            float w1 = ((v2.sx - fx) * (v0.sy - fy) - (v0.sx - fx) * (v2.sy - fy)) * inv_area;
            float w2 = 1.0f - w0 - w1;
            if (w0 < -0.001f || w1 < -0.001f || w2 < -0.001f) continue;

            float iz = w0 * v0.invz + w1 * v1.invz + w2 * v2.invz;
            int idx = py * w + px;
            if (iz <= zb[idx]) continue;
            zb[idx] = iz;

            uint16_t col = 0x8410u;
            if (has_tex) {
                float z = 1.0f / iz;
                float u = (w0 * v0.u + w1 * v1.u + w2 * v2.u) * z;
                float v = (w0 * v0.v + w1 * v1.v + w2 * v2.v) * z;
                int tx = ((int)floorf(u * (float)tex->w)) % tex->w;
                int ty = ((int)floorf(v * (float)tex->h)) % tex->h;
                if (tx < 0) tx += tex->w;
                if (ty < 0) ty += tex->h;
                col = tex->pixels[ty * tex->w + tx];
            }
            fb[idx] = shade_565(col, lum256);
        }
    }
}

static void render_scene(const HScene *s, uint16_t *fb, float *zb, int w, int h, int max_y,
                         V3 eye, V3 target, float fov_rad, const M4 *extra_xform) {
    if (!s || !s->loaded) return;
    V3 fwd   = v3_norm(v3_sub(target, eye));
    V3 up0   = { 0.0f, 1.0f, 0.0f };
    V3 right = v3_norm(v3_cross(fwd, up0));
    V3 up    = v3_cross(right, fwd);
    V3 light = v3_norm((V3){ 0.45f, 0.78f, 0.42f });

    float aspect = (float)w / (float)(max_y > 0 ? max_y : h);
    float fy = 1.0f / tanf(fov_rad * 0.5f);
    float fx = fy / aspect;
    float hw = (float)w * 0.5f;
    float hh = (float)max_y * 0.5f;

    for (uint32_t ni = 0; ni < s->node_count; ++ni) {
        const HNode *n = &s->nodes[ni];
        if (n->ctype != 0x0004 || n->sub_count == 0) continue;
        /* Skip giant collision meshes */
        if (strncmp(n->name, "col_", 4) == 0) continue;

        M4 wm = extra_xform ? m4_mul(*extra_xform, n->world) : n->world;
        for (uint32_t si = 0; si < n->sub_count; ++si) {
            const HSubmesh *sm = &n->subs[si];
            if (sm->tex_id < 0) continue; /* Skip untextured editor/divider helper meshes (Box01/Line02) */
            const HVBuf *vb = find_vb(s, sm->vb_id);
            const HFList *fl = find_fl(s, sm->fl_id);
            const HTriInfo *tb = find_tib(s, sm->tib_id);
            const HTex *tx = find_tex(s, sm->tex_id);
            if (!vb || vb->count == 0) continue;

            uint32_t tri_cnt = fl ? (fl->count / 3) : (sm->count / 3);
            for (uint32_t t = 0; t < tri_cnt; ++t) {
                uint32_t i0 = fl ? fl->idx[t * 3 + 0] : (sm->voff + t * 3 + 0);
                uint32_t i1 = fl ? fl->idx[t * 3 + 1] : (sm->voff + t * 3 + 1);
                uint32_t i2 = fl ? fl->idx[t * 3 + 2] : (sm->voff + t * 3 + 2);
                if (i0 >= vb->count || i1 >= vb->count || i2 >= vb->count) continue;

                const HVertex *hv[3] = { &vb->verts[i0], &vb->verts[i1], &vb->verts[i2] };
                const float *tuv = (tb && t < tb->tri_count) ? &tb->uvs[t * 6u] : NULL;
                V3 wp[3];
                PVert pv[3];
                bool clipped = false;
                for (int k = 0; k < 3; ++k) {
                    wp[k] = m4_pt(&wm, (V3){ hv[k]->x, hv[k]->y, hv[k]->z });
                    V3 rel = v3_sub(wp[k], eye);
                    float cx = v3_dot(rel, right);
                    float cy = v3_dot(rel, up);
                    float cz = v3_dot(rel, fwd);
                    if (cz < 0.25f) { clipped = true; break; }
                    float invz = 1.0f / cz;
                    float uu = tuv ? tuv[k * 2 + 0] : hv[k]->u;
                    float vv = tuv ? tuv[k * 2 + 1] : hv[k]->v;
                    pv[k].sx   = hw + cx * fx * invz * hw;
                    pv[k].sy   = hh - cy * fy * invz * hh;
                    pv[k].invz = invz;
                    pv[k].u    = uu * invz;
                    pv[k].v    = vv * invz;
                }
                if (clipped) continue;

                V3 e1 = v3_sub(wp[1], wp[0]);
                V3 e2 = v3_sub(wp[2], wp[0]);
                V3 fn = v3_norm(v3_cross(e1, e2));
                float ndl = fabsf(v3_dot(fn, light));
                int lum = 152 + (int)(ndl * 103.0f);
                draw_tri(fb, zb, w, h, max_y, pv[0], pv[1], pv[2], tx ? &tx->img : NULL, lum);
            }
        }
    }
}

AfoHangar3D *afo_hangar3d_create(const char *cfl_path) {
    AfoHangar3D *h = (AfoHangar3D *)calloc(1, sizeof(AfoHangar3D));
    if (!h) return NULL;
    h->last_mode = -1;
    hscene_load(&h->tank_scene,  cfl_path, "select_tank.xff");
    hscene_load(&h->alien_scene, cfl_path, "select_alien.xff");
    hscene_load(&h->spawn_scene, cfl_path, "alien_spawn.xff");
    printf("[hangar3d] loaded select_tank.xff=%d (%u nodes) select_alien.xff=%d (%u nodes) alien_spawn.xff=%d\n",
           h->tank_scene.loaded ? 1 : 0, h->tank_scene.node_count,
           h->alien_scene.loaded ? 1 : 0, h->alien_scene.node_count,
           h->spawn_scene.loaded ? 1 : 0);
    return h;
}

void afo_hangar3d_destroy(AfoHangar3D *h) {
    if (!h) return;
    hscene_free(&h->tank_scene);
    hscene_free(&h->alien_scene);
    hscene_free(&h->spawn_scene);
    free(h->zbuf);
    free(h);
}

void afo_hangar3d_render(AfoHangar3D *h, bool is_alien, int vehicle_idx,
                         uint32_t time_ms, uint16_t *fb, int w, int h_px) {
    if (!h || !fb) return;
    const HScene *sc = is_alien ? &h->alien_scene : &h->tank_scene;
    if (!sc->loaded) return;

    if (vehicle_idx < 0) vehicle_idx = 0;
    if (vehicle_idx > 2) vehicle_idx = 2;

    int mode = is_alien ? 1 : 0;
    /* Exact verified vehicle X/Y/Z centers matching menu index order in select_tank.xff & select_alien.xff:
     * select_tank: 0=M109A2 (+2.73), 1=Merkava (-2.66), 2=M1A2 Abrams (0.00)
     * select_alien: 0=Spider (+2.60), 1=Heavy Walker (+0.30), 2=Hovercraft (-2.28) */
    static const V3 k_tank_targets[3]  = {
        {  2.73f, 0.55f, -0.19f }, /* 0: M109A2 */
        { -2.66f, 0.55f, -0.19f }, /* 1: Merkava */
        {  0.00f, 0.55f, -0.47f }  /* 2: M1A2 Abrams */
    };
    static const V3 k_alien_targets[3] = {
        {  2.60f, 0.70f,  0.00f }, /* 0: Spider Walker */
        {  0.30f, 0.75f,  0.35f }, /* 1: Heavy Walker */
        { -2.28f, 0.65f,  0.25f }  /* 2: Hovercraft */
    };

    V3 tgt = is_alien ? k_alien_targets[vehicle_idx] : k_tank_targets[vehicle_idx];
    if (h->last_mode != mode) {
        h->cam_x_cur = tgt.x;
        h->last_mode = mode;
    } else {
        h->cam_x_cur += (tgt.x - h->cam_x_cur) * 0.28f;
    }

    int max_y = h_px - (h_px >= 360 ? 44 : 22); /* Preserve AF.APP red Select/Back footer */
    if (w * h_px > h->zbuf_cap) {
        free(h->zbuf);
        h->zbuf_cap = w * h_px;
        h->zbuf = (float *)malloc((size_t)h->zbuf_cap * sizeof(float));
    }
    for (int i = 0; i < w * max_y; ++i) h->zbuf[i] = 0.0f;

    /* Gradient hangar backdrop (tactical olive-navy for Human, violet-indigo for Alien) */
    for (int y = 0; y < max_y; ++y) {
        uint16_t bg;
        int t = (y * 255) / (max_y > 1 ? max_y : 1);
        if (is_alien) {
            bg = rgb888_to_565((uint8_t)(28 + (t >> 3)), (uint8_t)(8 + (t >> 4)), (uint8_t)(48 + (t >> 2)));
        } else {
            bg = rgb888_to_565((uint8_t)(18 + (t >> 4)), (uint8_t)(30 + (t >> 3)), (uint8_t)(46 + (t >> 3)));
        }
        uint16_t *row = fb + y * w;
        for (int x = 0; x < w; ++x) row[x] = bg;
    }

    float ang = (float)(time_ms % 12000u) * (float)(2.0 * M_PI / 12000.0);
    float orbit_x = sinf(ang) * 0.85f;
    float orbit_y = 0.18f * sinf(ang * 2.0f);
    V3 eye = {
        h->cam_x_cur + orbit_x,
        tgt.y + (is_alien ? 1.85f : 2.25f) + orbit_y,
        tgt.z + (is_alien ? 3.90f : 4.35f)
    };
    V3 look = { h->cam_x_cur, tgt.y, tgt.z };

    render_scene(sc, fb, h->zbuf, w, h_px, max_y, eye, look, 0.85f, NULL);

    /* Render restored alien_spawn.xff beacon gently rotating in Alien 3D Hangar backdrop */
    if (is_alien && h->spawn_scene.loaded) {
        Q4 spin = { 0.0f, sinf(ang * 0.5f), 0.0f, cosf(ang * 0.5f) };
        M4 sp_m = m4_trs((V3){ h->cam_x_cur + 1.15f, tgt.y - 0.35f, tgt.z - 2.3f }, spin, (V3){ 0.22f, 0.22f, 0.22f });
        render_scene(&h->spawn_scene, fb, h->zbuf, w, h_px, max_y, eye, look, 0.85f, &sp_m);
    }

    /* Crisp vehicle HUD overlay (Name, Armor, Weapon, Speed, 3D Hangar badge) */
    int sc_ui = (w >= 340 && h_px >= 360) ? 2 : 1;
    afo_fb_fill_rect(fb, w, h_px, 0, 0, w, 13 * sc_ui, is_alien ? 0x3010u : 0x0924u, true);
    afo_fb_draw_text(fb, w, h_px, 5 * sc_ui, 4 * sc_ui,
                     is_alien ? "ALIEN 3D HANGAR [F10:2D]" : "ARMY 3D HANGAR [F10:2D]",
                     is_alien ? 0xF81Fu : 0x07E0u, sc_ui);

    static const char *k_tank_names[3] = { "M1A2 ABRAMS", "M109A2 HOWITZER", "MERKAVA MK.III" };
    static const char *k_tank_stats[3] = { "ARM:MED  WPN:CANNON  25MPH", "ARM:HVY  WPN:SHELL   20MPH", "ARM:LGT  WPN:LASER   30MPH" };
    static const char *k_alien_names[3] = { "SPIDER WALKER", "HEAVY WALKER", "HOVERCRAFT" };
    static const char *k_alien_stats[3] = { "ARM:MED  WPN:PLASMA  25MPH", "ARM:HVY  WPN:BEAM    20MPH", "ARM:LGT  WPN:TAZER   30MPH" };

    /* Note: Tank menu index mapping in fn_10025E24: 0=M109A2, 1=Merkava, 2=Abrams */
    int info_idx = is_alien ? vehicle_idx : ((vehicle_idx == 2) ? 0 : (vehicle_idx == 0 ? 1 : 2));
    const char *vname = is_alien ? k_alien_names[info_idx] : k_tank_names[info_idx];
    const char *vstat = is_alien ? k_alien_stats[info_idx] : k_tank_stats[info_idx];

    int box_h = 22 * sc_ui;
    int box_y = max_y - box_h - 2 * sc_ui;
    afo_fb_fill_rect(fb, w, h_px, 4 * sc_ui, box_y, w - 8 * sc_ui, box_h, 0x0021u, true);
    int nw = (int)strlen(vname) * 5 * sc_ui;
    afo_fb_draw_text(fb, w, h_px, (w - nw) / 2, box_y + 3 * sc_ui, vname, is_alien ? 0xF81Fu : 0xFFE0u, sc_ui);
    int sw = (int)strlen(vstat) * 5 * sc_ui;
    afo_fb_draw_text(fb, w, h_px, (w - sw) / 2, box_y + 12 * sc_ui, vstat, 0xFFFFu, sc_ui);

    /* Left/Right selection arrows */
    if (vehicle_idx > 0) {
        afo_fb_draw_text(fb, w, h_px, 6 * sc_ui, max_y / 2, "<", 0x07E0u, sc_ui * 2);
    }
    if (vehicle_idx < 2) {
        afo_fb_draw_text(fb, w, h_px, w - 14 * sc_ui, max_y / 2, ">", 0x07E0u, sc_ui * 2);
    }
}
