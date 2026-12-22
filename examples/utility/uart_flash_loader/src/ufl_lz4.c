/*
 * Minimal LZ4 block decompressor (raw block format, no frame header).
 *
 * The host compresses every chunk independently with LZ4_compress_HC()
 * (liblz4) or the tool's pure-python fallback, so no dictionary or frame
 * parsing is needed here.  All bounds are checked so a corrupt block can
 * never write past dst_cap.
 */
#include "ufl_proto.h"

#define LZ4_MINMATCH       4u
#define LZ4_MAX_EXCESS_LEN 0x00FFFFFFu

static int lz4_read_excess(const uint8_t **pp, const uint8_t *end,
                           uint32_t base, uint32_t *out)
{
    uint32_t v = base;

    if (v == 15u) {
        uint8_t s;
        do {
            if (*pp >= end) {
                return -1;
            }
            s = *(*pp)++;
            v += s;
            if (v > LZ4_MAX_EXCESS_LEN) {
                return -1;
            }
        } while (s == 255u);
    }
    *out = v;
    return 0;
}

int ufl_lz4_decompress(const uint8_t *src, uint32_t src_len,
                       uint8_t *dst, uint32_t dst_cap, uint32_t *dst_len)
{
    const uint8_t *ip = src;
    const uint8_t *iend;
    uint8_t *op = dst;
    uint8_t *oend;

    if ((src == 0) || (dst == 0) || (src_len == 0u) || (dst_cap == 0u)) {
        return -1;
    }
    iend = src + src_len;
    oend = dst + dst_cap;
    while (ip < iend) {
        uint8_t token = *ip++;
        uint32_t lit_len;
        uint32_t match_len;
        uint32_t offset;
        const uint8_t *mp;

        if (lz4_read_excess(&ip, iend, (uint32_t)(token >> 4), &lit_len) != 0) {
            return -1;
        }
        if ((uint32_t)(iend - ip) < lit_len) {
            return -1;
        }
        if ((uint32_t)(oend - op) < lit_len) {
            return -1;
        }
        while (lit_len--) {
            *op++ = *ip++;
        }
        if (ip == iend) {
            break; /* last sequence carries literals only */
        }
        if ((uint32_t)(iend - ip) < 2u) {
            return -1;
        }
        offset = (uint32_t)ip[0] | ((uint32_t)ip[1] << 8);
        ip += 2;
        if ((offset == 0u) || ((uint32_t)(op - dst) < offset)) {
            return -1;
        }
        if (lz4_read_excess(&ip, iend, (uint32_t)(token & 0x0Fu), &match_len) != 0) {
            return -1;
        }
        match_len += LZ4_MINMATCH;
        if ((uint32_t)(oend - op) < match_len) {
            return -1;
        }
        mp = op - offset;
        /* byte-wise copy is correct for overlapping matches (offset < len) */
        while (match_len--) {
            *op++ = *mp++;
        }
    }
    *dst_len = (uint32_t)(op - dst);
    return 0;
}
