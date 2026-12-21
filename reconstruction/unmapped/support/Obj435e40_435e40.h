// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSReadWriteLock: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj435e40, Base435e40, Buffer435e40, g_emptyBuffer20B07DC, unk00, unk0C, unk10, unk14, buf18, lock30, flag38, ptr, unk08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern std::uint8_t g_emptyBuffer20B07DC[];

struct Buffer435e40
{
    std::uint8_t* ptr;     // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10

    Buffer435e40()
        : ptr(g_emptyBuffer20B07DC)
        , unk10(0)
    {
    }
};
static_assert(sizeof(Buffer435e40) == 0x18, "Buffer435e40 size");

struct Base435e40
{
    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14

    Base435e40()
        : unk0C(0)
        , unk10(0)
        , unk14(0)
    {
    }
    ~Base435e40();
};
static_assert(sizeof(Base435e40) == 0x18, "Base435e40 size");

struct BSReadWriteLock
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04

    BSReadWriteLock();
};
static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size");

class Obj435e40 : public Base435e40
{
public:
    Obj435e40();  // compared: 0x435e40

    Buffer435e40 buf18;        // 18
    BSReadWriteLock lock30;    // 30
    bool flag38;               // 38
};
static_assert(offsetof(Obj435e40, buf18) == 0x18, "buf18 offset");
static_assert(offsetof(Obj435e40, lock30) == 0x30, "lock30 offset");
static_assert(offsetof(Obj435e40, flag38) == 0x38, "flag38 offset");

