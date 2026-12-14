// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfb30a0 NiPSysMeshEmitter::SaveBinary
// Adapted bodies: none
#include "NiPSysMeshEmitter_fb30a0.h"

// WriteValue: GUESS(low); local typed stream-transfer helper
template <class T>
static void WriteValue(NiBinaryStream* binary, const T& value)
{
    std::uint32_t componentSize = sizeof(T);
    binary->_absoluteCurrentPos += binary->_writeFn(binary, &value, sizeof(T), &componentSize, 1);
}

void NiPSysMeshEmitter::SaveBinary(NiStream& stream)
{
    NiPSysEmitter::SaveBinary(stream);
    std::uint32_t count = count82;
    WriteValue(stream.oStr, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        stream.SaveLinkID(meshes78[i]);
    }
    WriteValue(stream.oStr, fieldA0);
    WriteValue(stream.oStr, fieldA4);
    Unk_edc070(pointA8, &stream);
}
