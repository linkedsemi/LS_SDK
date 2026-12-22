/*
 * Frame header build/parse, shared by the loader and host unit tests.
 */
#include "ufl_proto.h"

void ufl_hdr_build(uint8_t out[UFL_HDR_SIZE], uint8_t type, uint8_t flags,
                   uint16_t seq, uint32_t len, uint32_t pcrc)
{
    ufl_put_le32(&out[UFL_HDR_SYNC_OFS], UFL_FRAME_SYNC);
    out[UFL_HDR_TYPE_OFS] = type;
    out[UFL_HDR_FLAGS_OFS] = flags;
    ufl_put_le16(&out[UFL_HDR_SEQ_OFS], seq);
    ufl_put_le32(&out[UFL_HDR_LEN_OFS], len);
    ufl_put_le32(&out[UFL_HDR_HCRC_OFS],
                 ufl_crc32_calc(&out[UFL_HDR_TYPE_OFS], UFL_HCRC_LEN));
    ufl_put_le32(&out[UFL_HDR_PCRC_OFS], pcrc);
}

int ufl_hdr_parse(const uint8_t in[UFL_HDR_SIZE], struct ufl_hdr *hdr)
{
    uint32_t len;
    uint32_t hcrc;

    if (ufl_get_le32(&in[UFL_HDR_SYNC_OFS]) != UFL_FRAME_SYNC) {
        return 0;
    }
    if (in[UFL_HDR_FLAGS_OFS] != 0u) {
        return 0;
    }
    len = ufl_get_le32(&in[UFL_HDR_LEN_OFS]);
    if (len > UFL_MAX_PAYLOAD) {
        return 0;
    }
    hcrc = ufl_crc32_calc(&in[UFL_HDR_TYPE_OFS], UFL_HCRC_LEN);
    if (hcrc != ufl_get_le32(&in[UFL_HDR_HCRC_OFS])) {
        return 0;
    }
    hdr->type = in[UFL_HDR_TYPE_OFS];
    hdr->flags = in[UFL_HDR_FLAGS_OFS];
    hdr->seq = ufl_get_le16(&in[UFL_HDR_SEQ_OFS]);
    hdr->len = len;
    hdr->pcrc = ufl_get_le32(&in[UFL_HDR_PCRC_OFS]);
    return 1;
}
