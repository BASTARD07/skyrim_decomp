// Source exposure: mixed (pinned image listing; reconstruction headers for the callees).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf386f0 NiCapsuleBV::Func1_140CA1950
// Adapted bodies: none
#include "NiCapsuleBV_f386f0.h"

namespace
{
// PutScalar: GUESS(low); a file-local helper with no RVA of its own, reached from the compared function
// Writes one four-byte scalar through the output stream's own callback, advancing the stream
// position by the byte count the callback reports.
inline void PutScalar(NiBinaryStream* output, const void* field, std::uint32_t bytes)
{
    std::uint32_t width = sizeof(std::uint32_t);
    output->_absoluteCurrentPos += output->_writeFn(output, field, bytes, &width, 1);
}
}

// Saves the base bounding volume, two three-component blocks and two four-byte scalars.
void NiCapsuleBV::Func1_140CA1950(NiStream& stream)
{
    NiBoundingVolume::SaveBinary(stream);
    unk08.Functionedc070(reinterpret_cast<Contextedc070*>(&stream));
    unk14.Functionedc070(reinterpret_cast<Contextedc070*>(&stream));
    PutScalar(stream.oStr, &unk20, sizeof(unk20));
    PutScalar(stream.oStr, &unk3C, sizeof(unk3C));
}
