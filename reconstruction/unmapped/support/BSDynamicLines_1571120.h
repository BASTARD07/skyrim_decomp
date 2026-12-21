// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x1571120 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// BSDynamicLines: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDynamicLines::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); BSGeometry::SaveBinary_140C710F0
// BSGeometry, NiBinaryStream, NiStream, dynamicDataSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBinaryStream
{
    using WriteFn = std::uint32_t (*)(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    std::uint8_t unknown00[0x8];   // 00
    std::uint32_t position;        // 08
    std::uint32_t unknown0C;       // 0C
    std::uint8_t unknown10[0x8];   // 10
    WriteFn writeFn;               // 18
};
static_assert(offsetof(NiBinaryStream, position) == 0x08, "position offset");
static_assert(offsetof(NiBinaryStream, writeFn) == 0x18, "writeFn offset");

struct NiStream
{
    std::uint8_t unknown00[0x2A0];  // 00
    NiBinaryStream* stream;         // 2A0
};
static_assert(offsetof(NiStream, stream) == 0x2A0, "stream offset");

class BSGeometry
{
public:
    void SaveBinary(NiStream& a_stream);  // external
};

class BSDynamicLines : public BSGeometry
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0x1571120

    std::uint8_t unknown00[0x160];  // 00
    std::uint32_t dynamicDataSize;  // 160
};
static_assert(offsetof(BSDynamicLines, dynamicDataSize) == 0x160, "dynamicDataSize offset");
