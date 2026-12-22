// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc06f60, Block_c06f60, Unit_c06f60, Parent_c06f60, Slot_c06f60, Duplicate, Callee_c07630, unk00, unk02, unk04, unk06, unk08, unk11, unk18, unk20, unk70, block, a, b, c, d, a_source, a_kind: GUESS(low) STANDIN; only what the code touches is declared
// bytes, copy, firstIndex, firstParent, from, secondIndex, to, unit, units: GUESS(low) STANDIN; placeholder names
// unk10, unk12: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Block_c06f60;

// guess: four words copied together.
struct Unit_c06f60
{
    std::uint32_t a;  // 00
    std::uint32_t b;  // 04
    std::uint32_t c;  // 08
    std::uint32_t d;  // 0C
};

// guess: an entry of a parent's table; it points back at a block.
struct Slot_c06f60
{
    Block_c06f60* block;     // 00
    std::uint64_t unk08;     // 08 (untouched)
};

// guess: something that keeps a table of blocks; only the table pointer is declared.
struct Parent_c06f60
{
    std::uint64_t unk00[14];  // 00 (untouched gap)
    Slot_c06f60*  unk70;      // 70
};

// guess: a block of records; only what the function touches is declared.
struct Block_c06f60
{
    std::uint32_t  unk00;     // 00 (untouched)
    std::uint16_t  unk04;     // 04 index of the block in the first parent's table
    std::uint16_t  unk06;     // 06 index of the block in the second parent's table
    std::uint64_t  unk08;     // 08 (untouched)
    std::uint8_t   unk10;     // 10 (untouched)
    std::uint8_t   unk11;     // 11 kind
    std::uint8_t   unk12[6];  // 12 (untouched gap)
    Parent_c06f60* unk18;     // 18
    Parent_c06f60* unk20;     // 20
};

class Ownerc06f60
{
public:
    // guess: makes a second block of the source's kind, copies the source's records into it and enters it into both
    // parents' tables; returns the new block.
    Block_c06f60* Duplicate(Block_c06f60* a_source);

    // Not reconstructed here; guess: gets a block of the given kind.
    Block_c06f60* Callee_c07630(std::uint8_t a_kind);

    std::uint8_t unk00[2];  // 00 (untouched gap)
    std::uint8_t unk02;     // 02 number of record groups
};
