// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1083110 bhkEntity::LoadBinary_140DDCC50
// CI hash: 0x1083110 ?LoadBinary@bhkEntity@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkEntity_1083110.h"

void bhkEntity::LoadBinary(NiStream& a_stream)
{
    bhkWorldObject::LoadBinary(a_stream);
    if (a_stream.isLittleEndian != 1) {
        std::uint64_t token;
        HavokEntityData* data = GetHavokEntityData(&token);
        // Convert loaded 16-bit field from big-endian stream byte order.
        data->unk2A = _byteswap_ushort(data->unk2A);
    }
}
