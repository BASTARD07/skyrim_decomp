// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfffdb0 (gamebryo/nimain/BoneLODListfffdb0_fffdb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x660270 Obj660270::~Obj660270
#include "Obj660270.h"

// Destroys every entry, frees the buffer and empties the list.
Obj660270::~Obj660270()
{
    if (entries) {
        Entry660270* entry = entries;
        const std::uint32_t count = length;
        for (std::uint32_t i = 0; i < count; ++i) {
            entry->~Entry660270();
            ++entry;
        }
        Free();
        length = 0;
    }
}
