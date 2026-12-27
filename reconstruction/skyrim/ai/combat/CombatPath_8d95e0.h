// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MovementParameters::SetStyle_8d95e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Style entry table: array of pointers; speed parameter at offset 0x8.
struct StyleEntry
{
    std::uint64_t unk00;  // 00
    float speedParam;     // 08
};

extern StyleEntry* g_styleEntryTable[];

// external: 0x1420b9f58

// CombatPath subset used by SetStyle_8d95e0: style tag dword at offset 0x1C.
struct CombatPath
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint32_t style;       // 1C
};

static_assert(sizeof(CombatPath) == 0x20, "CombatPath layout");
