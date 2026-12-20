// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x638f20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner638f10, Function638f10, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, a partial view up to the member it uses
#pragma once

#include <cstdint>

#include "bsscript/Key638f20.h"

class Owner638f10
{
public:
    void Function638f10();

    std::uint64_t unk00;  // 00
    BSTScatterTableBase<Key638f20, Value638f20> unk08;  // 08
};
