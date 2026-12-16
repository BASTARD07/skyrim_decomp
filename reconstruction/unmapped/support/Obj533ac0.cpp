// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfffdb0 (gamebryo/nimain/BoneLODListfffdb0_fffdb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x533ac0 Obj533ac0::~Obj533ac0
#include "Obj533ac0.h"

// Destroys every entry, frees the buffer and empties the list.
Obj533ac0::~Obj533ac0()
{
    if (entries) {
        Entry533ac0* entry = entries;
        const std::uint32_t count = length;
        for (std::uint32_t i = 0; i < count; ++i) {
            entry->~Entry533ac0();
            ++entry;
        }
        Free();
        length = 0;
    }
}
