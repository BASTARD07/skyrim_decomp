// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf12590 NiIntegersExtraData::Functionf12590
// Adapted bodies: none
#include "NiIntegersExtraData_f12590.h"

// AllocateExtraData, NiStreamLoadBinary: GUESS(low); stream helper follows the read-callback pattern used by matched stream readers in this folder
void* AllocateExtraData(std::size_t a_bytes);

template <class T>
inline void NiStreamLoadBinary(NiStream& a_stream, T* a_values, std::uint32_t a_count = 1)
{
    std::uint32_t componentSize = sizeof(T);
    NiBinaryStream* binary = a_stream.iStr;
    binary->_absoluteCurrentPos += binary->_readFn(binary, a_values, sizeof(T) * a_count, &componentSize, 1);
}

void NiIntegersExtraData::Functionf12590(NiStream& a_stream)
{
    NiExtraData::LoadBinary(a_stream);
    NiStreamLoadBinary(a_stream, &size);
    if (size) {
        value = static_cast<std::int32_t*>(AllocateExtraData(size * sizeof(*value)));
        std::uint32_t componentSize = sizeof(*value);
        NiBinaryStream* binary = a_stream.iStr;
        binary->_absoluteCurrentPos += binary->_readFn(binary, value, size << 2, &componentSize, 1);
    } else {
        value = nullptr;
    }
}
