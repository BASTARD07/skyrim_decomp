// Source exposure: mixed (the pinned image listing; Unlockce4800.h and Unlockce48c0.h on main, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15a4f50 (unmapped/support/Owner15a4f50_15a4f50): source copied, names replaced by placeholders; declarations added where its code needs them.
// Owner15a4fb0, Element15a4fb0, Scope15a4fb0, Owner15a4fb0::Function15a4fb0, Owner15a4fb0::items, Owner15a4fb0::unk08, Owner15a4fb0::count, Element15a4fb0::unk00, Element15a4fb0::unk28, Element15a4fb0::unk2c, Element15a4fb0::unk30, Element15a4fb0::value, Scope15a4fb0::pair, Scope15a4fb0::handle: GUESS(low) STANDIN; only what the code uses is declared
// Unlockce4800, Unlockce4800::Functionce4800, Pairce4800, Unlockce48c0, Unlockce48c0::Functionce48c0: from reconstruction/bscore/Unlockce4800.h and reconstruction/bscore/Unlockce48c0.h, labelled there
// a_index: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/Unlockce4800.h"
#include "../../bscore/Unlockce48c0.h"

// One 0x38-byte element of the owner's array; only one of its words is read.
struct Element15a4fb0
{
    std::uint64_t unk00[5];
    std::uint32_t unk28;
    std::uint32_t unk2c;
    std::uint32_t unk30;
    std::uint32_t value;  // 34
};

// A local that is filled in as a pair and released through the handle view of the same words.
union Scope15a4fb0
{
    Pairce4800 pair;
    Unlockce48c0 handle;
};

class Owner15a4fb0
{
public:
    // Reads one word of the element at the given index, or 0 when there is no such element.
    std::uint32_t Function15a4fb0(std::uint32_t a_index);

    Element15a4fb0* items;
    std::uint64_t unk08;
    std::uint32_t count;
};
