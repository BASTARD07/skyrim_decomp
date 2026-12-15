// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0xf800c0 NiLookAtInterpolator::SaveBinary_140CEC3E0
// Adapted bodies: none
#include "NiLookAtInterpolator_f800c0.h"

#include <cstddef>

// Saves the base data, registers the 0x18 field, writes the link ids and the target name.
void NiLookAtInterpolator::SaveBinary_140CEC3E0(NiStream* a_stream)
{
    Functionf6cbe0(this);
    std::int32_t local = 2;
    StreamObjectViewf800c0* object = a_stream->unk2A0;
    object->unk08 += object->unk18(object, unk18, 2, &local, 1);
    a_stream->SaveLinkID(unk20);
    a_stream->SaveFixedString(targetName);
    Functionf60170(unk30, a_stream);
    void** current = children;
    std::size_t remaining = 3;
    do {
        a_stream->SaveLinkID(*current);
        ++current;
    } while (--remaining != 0);
}
