// Source exposure: mixed (the pinned image listing; Unlockce4800.h and Unlockce48c0.h on main, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner15a4f50, Element15a4f50, Scope15a4f50, Owner15a4f50::Function15a4f50, Owner15a4f50::items, Owner15a4f50::unk08, Owner15a4f50::count, Element15a4f50::unk00, Element15a4f50::unk28, Element15a4f50::value, Element15a4f50::unk30, Scope15a4f50::pair, Scope15a4f50::handle: GUESS(low) STANDIN; only what the code uses is declared
// Unlockce4800, Unlockce4800::Functionce4800, Pairce4800, Unlockce48c0, Unlockce48c0::Functionce48c0: from reconstruction/bscore/Unlockce4800.h and reconstruction/bscore/Unlockce48c0.h, labelled there
// a_index: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/Unlockce4800.h"
#include "../../bscore/Unlockce48c0.h"

// One 0x38-byte element of the owner's array; only one of its words is read.
struct Element15a4f50
{
    std::uint64_t unk00[5];
    std::uint32_t unk28;
    std::uint32_t value;
    std::uint64_t unk30;
};

// A local that is filled in as a pair and released through the handle view of the same words.
union Scope15a4f50
{
    Pairce4800 pair;
    Unlockce48c0 handle;
};

class Owner15a4f50
{
public:
    // Reads one word of the element at the given index, or 0 when there is no such element.
    std::uint32_t Function15a4f50(std::uint32_t a_index);

    Element15a4f50* items;
    std::uint64_t unk08;
    std::uint32_t count;
};
