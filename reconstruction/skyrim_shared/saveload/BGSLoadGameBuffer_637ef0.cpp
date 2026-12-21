// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x637ef0 BGSLoadGameBuffer::Function637ef0
// Adapted bodies: none
#include "BGSLoadGameBuffer_637ef0.h"

void BGSLoadGameBuffer::Function637ef0(float* dest, std::uint32_t byteCount)
{
    const std::uint32_t count = byteCount / 4;
    for (std::uint32_t i = 0; i < count; ++i) {
        dest[i] = HalfToFloat(ReadHalf());
    }
}
