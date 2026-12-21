// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1083160 bhkEntity::SaveBinary_140DDCCA0
// Adapted bodies: none
#include "bhkEntity_1083160.h"

void bhkEntity::SaveBinary_140DDCCA0(NiStream& stream)
{
    std::uint32_t size;
    EntityInfo* info = GetEntityInfo(&size);
    if (stream.saveOrder != 1) {
        // convert field to target stream byte order
        info->swapField = _byteswap_ushort(info->swapField);
    }
    bhkWorldObject::SaveBinary(stream);
    if (stream.saveOrder != 1) {
        // restore field to native host byte order
        info->swapField = _byteswap_ushort(info->swapField);
    }
}
