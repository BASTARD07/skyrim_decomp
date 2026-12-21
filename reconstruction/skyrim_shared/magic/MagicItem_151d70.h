// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MagicItem, MagicItem::Function151d70: CRASHLOGGER_PDB(59818@2026.10.24)
// SubObject, MagicItem::unk10, SubObject::flags6B, SubObject::unkDC, MagicItem::Sub_147a60, MagicItem::Sub_147900: GUESS(low); offsets and callee shapes read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class SubObject
{
public:
    std::uint8_t unk00[0x6B];
    std::uint8_t flags6B;    // 0x6B
    std::uint8_t unk6C[0x70];
    std::uint32_t unkDC;     // 0xDC
};

class MagicItem
{
public:
    void Function151d70(int a_type, bool a_check, MagicItem** a_out, int* a_count);
    float Sub_147a60(std::uint32_t a_arg);
    int Sub_147900();

    std::uint8_t unk00[0x10];
    SubObject* unk10;        // 0x10
};
static_assert(offsetof(MagicItem, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(SubObject, flags6B) == 0x6B, "flags6B offset");
static_assert(offsetof(SubObject, unkDC) == 0xDC, "unkDC offset");
