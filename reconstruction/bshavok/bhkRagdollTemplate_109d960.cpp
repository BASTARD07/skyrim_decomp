// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x109d960 bhkRagdollTemplate::LoadBinary
// Adapted bodies: none
#include "bhkRagdollTemplate_109d960.h"

void bhkRagdollTemplate::LoadBinary(NiStream* a_stream)
{
    NiExtraData::LoadBinary(a_stream);

    NiBinaryStream* const binary = a_stream->istr;
    std::uint32_t count = 0;
    std::uint32_t componentSize = 4;
    binary->absolutePos += binary->readFn(binary, &count, 4, &componentSize, 1);

    m_bones.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_stream->AddLinkID();
    }
}
