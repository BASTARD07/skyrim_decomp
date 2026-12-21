// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSPathingLOSGridCell, BSPathingLOSGridCell::Func2_1410EDC70: CRASHLOGGER_PDB(59818@2026.10.24)
// LOSGridOwner, LOSGridWriteStream, Slot00, Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, WriteUInt32, WriteElemByte, WriteHeaderByte, WriteOwnerId: GUESS(low)
// id, headerByte, unk00, unk09, entries, unk18, entryCount, unk24, owner, field30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LOSGridOwner
{
    std::uint32_t id;  // 0x00
};

class LOSGridWriteStream
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void WriteUInt32(std::uint32_t a_value);
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void WriteElemByte(std::uint8_t a_value);
    virtual void WriteHeaderByte(std::uint8_t a_value);
    virtual void WriteOwnerId(std::uint32_t a_value);
};

class BSPathingLOSGridCell
{
public:
    void Func2_1410EDC70(LOSGridWriteStream& a_stream);  // compared: 0x1202210

    std::uint8_t unk00[0x08];   // 0x00
    std::uint8_t headerByte;    // 0x08
    std::uint8_t unk09[0x07];   // 0x09
    std::uint8_t* entries;      // 0x10
    std::uint8_t unk18[0x08];   // 0x18
    std::uint32_t entryCount;   // 0x20
    std::uint32_t unk24;        // 0x24
    LOSGridOwner* owner;        // 0x28
    std::uint32_t field30;      // 0x30
};
static_assert(offsetof(BSPathingLOSGridCell, headerByte) == 0x08, "headerByte offset");
static_assert(offsetof(BSPathingLOSGridCell, entries) == 0x10, "entries offset");
static_assert(offsetof(BSPathingLOSGridCell, entryCount) == 0x20, "entryCount offset");
static_assert(offsetof(BSPathingLOSGridCell, owner) == 0x28, "owner offset");
static_assert(offsetof(BSPathingLOSGridCell, field30) == 0x30, "field30 offset");
