// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x3de6c0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the names of the table and its method come with the included header.
// Owner3de570, Function3de570, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, a partial view up to the member it uses
// BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map)
// Key3de6c0, Value3de6c0: GUESS(low); declared in the included header
#pragma once

#include <cstdint>

#include "bsscript/Key3de6c0.h"

class Owner3de570
{
public:
    void Function3de570();

    std::uint64_t unk00;  // 00
    BSTScatterTableBase<Key3de6c0, Value3de6c0> unk08;  // 08
};
