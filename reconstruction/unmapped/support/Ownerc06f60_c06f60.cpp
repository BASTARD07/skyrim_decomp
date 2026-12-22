// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xc06f60 Ownerc06f60::Duplicate
// Adapted bodies: none.
// CI hash: 0xc06f60 ?Duplicate@Ownerc06f60@@QEAAPEAUBlock_c06f60@@PEAU2@@Z
// kGroupBytes: GUESS(low); the size in bytes of one record group
#include "Ownerc06f60_c06f60.h"

static const std::uint32_t kGroupBytes = 0x50;

// guess: makes a second block of the source's kind, copies the source's records into it and enters it into both
// parents' tables; returns the new block.
Block_c06f60* Ownerc06f60::Duplicate(Block_c06f60* a_source)
{
    Block_c06f60* copy = Callee_c07630(a_source->unk11);
    std::uint32_t bytes = unk02 * kGroupBytes;
    int units = static_cast<int>(bytes / 16);
    // The block is copied as units of four words, starting at its first byte.
    const Unit_c06f60* from = reinterpret_cast<const Unit_c06f60*>(a_source);
    Unit_c06f60* to = reinterpret_cast<Unit_c06f60*>(copy);
    do {
        Unit_c06f60 unit;
        unit.b = from->b;
        unit.c = from->c;
        unit.d = from->d;
        unit.a = from->a;
        to->a = unit.a;
        to->b = unit.b;
        to->c = unit.c;
        to->d = unit.d;
        ++from;
        ++to;
        --units;
    } while (units > 0);
    Parent_c06f60* firstParent = copy->unk18;
    std::uint16_t firstIndex = copy->unk04;
    std::uint16_t secondIndex = copy->unk06;
    firstParent->unk70[firstIndex].block = copy;
    copy->unk20->unk70[secondIndex].block = copy;
    return copy;
}
