// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd4a1f0 GFxStream::ReadHighBit
// Adapted bodies: none
#include "GFxStream_d4a1f0.h"

// Peeks the most significant bit of the next aligned byte without advancing the stream position.
bool GFxStream::ReadHighBit()
{
    std::uint8_t byteValue = ReadU8();
    SetPosition(Tell() - 1);
    return (byteValue & 0x80) != 0;
}
