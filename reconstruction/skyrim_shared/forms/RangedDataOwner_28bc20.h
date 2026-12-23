// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RangedDataOwner_28bc20, SetRangedFlag, RangedData28bc20, flag, rangedData: GUESS(low) STANDIN
// g_defaultRangedFlag28bc20: GUESS(low); the global at 0x207B170
// MemoryManager, Allocate, Instance: from the included header
// unk00, unk000, unk19, unk1A: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

struct RangedData28bc20
{
    std::uint32_t unk00[6];  // 00
    bool          flag;      // 18
    std::uint8_t  unk19;     // 19
    std::uint16_t unk1A;     // 1A
};
static_assert(sizeof(RangedData28bc20) == 0x1C, "RangedData28bc20 size");

extern const bool g_defaultRangedFlag28bc20;  // 0x207B170

struct RangedDataOwner_28bc20
{
    void SetRangedFlag(bool a_flag);

    std::uint8_t      unk000[0x168];  // 000
    RangedData28bc20* rangedData;     // 168
};
static_assert(offsetof(RangedDataOwner_28bc20, rangedData) == 0x168, "rangedData offset");
