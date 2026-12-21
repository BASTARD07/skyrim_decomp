// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxStream::ReadHighBit: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxStream::PopulateBuffer1, GFxStream::SetPosition, GFxStream::Tell, GFxStream::ReadU8: GUESS(low)
// GFxStream::unusedBits, GFxStream::pos, GFxStream::dataSize, GFxStream::filePos, GFxStream::buffer: GUESS(low)
// unknown00, unknown2A, unknown58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxStream
{
public:
    void PopulateBuffer1();               // external
    void SetPosition(std::int32_t a_pos); // external

    std::int32_t Tell() const
    {
        return static_cast<std::int32_t>(pos + (filePos - dataSize));
    }

    std::uint8_t ReadU8()
    {
        unusedBits = 0;
        if (static_cast<std::int32_t>(dataSize - pos) < 1) {
            PopulateBuffer1();
        }
        std::uint8_t val = buffer[pos];
        ++pos;
        return val;
    }

    bool ReadHighBit();  // compared: 0xd4a1f0

    std::uint8_t  unknown00[0x29];  // 00
    std::uint8_t  unusedBits;       // 29
    std::uint8_t  unknown2A[0x22];  // 2A
    std::uint32_t pos;              // 4C
    std::uint32_t dataSize;         // 50
    std::uint32_t filePos;          // 54
    std::uint8_t  unknown58[0x08];  // 58
    std::uint8_t* buffer;           // 60
};
static_assert(offsetof(GFxStream, unusedBits) == 0x29, "unusedBits offset");
static_assert(offsetof(GFxStream, pos) == 0x4C, "pos offset");
static_assert(offsetof(GFxStream, dataSize) == 0x50, "dataSize offset");
static_assert(offsetof(GFxStream, filePos) == 0x54, "filePos offset");
static_assert(offsetof(GFxStream, buffer) == 0x60, "buffer offset");
