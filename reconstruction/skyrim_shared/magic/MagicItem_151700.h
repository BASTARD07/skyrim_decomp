// Source exposure: binary-analysis (the pinned image listing); public name from the community PDB index.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem::sub_1401019B0: CRASHLOGGER_PDB(59818@2026.10.24)
// effects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItemEffects, data, capacity, count: GUESS(low); minimal local view of that array, holding only
// the offsets and the size the body reads, the element type is not identified
// Callee148380, Callee15a743c, Calleece0ed0: GUESS(low); callees declared only, their storage does
// not belong to this unit
#pragma once

#include <cstddef>
#include <cstdint>

// Callees reached from the listed body; declared only, never defined here.
void Callee148380(void* a_item);                          // callee at 0x148380, declared only
void Callee15a743c(void* a_block, std::uint32_t a_size);  // callee at 0x15a743c, declared only
void Calleece0ed0(void* a_array);                         // callee at 0xce0ed0, declared only

// The pointer block at member offset 0x58: element pointers, then a capacity and a count.
struct MagicItemEffects
{
    void** data;             // 58
    std::uint32_t capacity;  // 60
    std::uint32_t unknown64; // 64
    std::uint32_t count;     // 68
    std::uint32_t unknown6c; // 6c
};
static_assert(sizeof(MagicItemEffects) == 0x18, "effects block size");
static_assert(offsetof(MagicItemEffects, data) == 0x00, "effects data offset");
static_assert(offsetof(MagicItemEffects, count) == 0x10, "effects count offset");

// Only the offsets this function reads are modelled; the engine bases are not needed to compare it.
class MagicItem
{
public:
    void sub_1401019B0();  // compared: 0x151700

    std::uint8_t unknown00[0x58];  // 00
    MagicItemEffects effects;      // 58
    std::uint8_t unknown70[0x20];  // 70
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");
static_assert(offsetof(MagicItem, effects) == 0x58, "effects offset");
