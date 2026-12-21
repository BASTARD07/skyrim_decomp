// Source exposure: mixed (the pinned image listing; AutoMemContext from the included header, which draws on the FO4 PDB hints and a sibling source; names from the included bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x10ad2b0 (unmapped/support/Owner10ad2b0_10ad2b0): source copied, names replaced by placeholders.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Owner10ade50, Owner10ade50::ReleaseHeldObject, Owner10ade50::unk00, Owner10ade50::holder, HolderNode10ade50, HolderNode10ade50::unk00, HolderNode10ade50::link30, LinkNode10ade50, LinkNode10ade50::unk00, LinkNode10ade50::counted10, Counted10ade50, Counted10ade50::Unk_00, Counted10ade50::Slot01, Counted10ade50::refCount, kMemoryContext10ade50: GUESS(low) STANDIN; the classes are not identified, only what the function uses
// context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// The allocation context that is active while the reference is dropped.
constexpr std::uint32_t kMemoryContext10ade50 = 0x35;

// A partial view of a counted object: a table, then a reference count; only what the code uses is declared.
class Counted10ade50
{
public:
    // Slot 00: not reconstructed here.
    virtual void Unk_00();
    // Slot 01: destroys the object once the last reference is gone; not reconstructed here.
    virtual void Slot01();

    std::int32_t refCount;  // 08
};

// A partial view of a link record; only what the code uses is declared.
struct LinkNode10ade50
{
    std::uint64_t unk00[2];     // 00
    Counted10ade50* counted10;  // 10
};

// A partial view of a holder record; only what the code uses is declared.
struct HolderNode10ade50
{
    std::uint64_t unk00[6];   // 00
    LinkNode10ade50* link30;  // 30
};

// A partial view of an owner that holds a counted object two links away; only what the code uses is declared.
class Owner10ade50
{
public:
    // Drops one reference on the counted object, under its own allocation context, and destroys it after the last one.
    void ReleaseHeldObject();  // compared: 0x10ade50

    std::uint64_t unk00[2];     // 00
    HolderNode10ade50* holder;  // 10
};
