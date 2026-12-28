// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from a sibling decompilation; through the included headers, sibling symbol-file names and sibling decompilation code).
// Code origin: the function follows the merged ScatterTable_10687e0::Clear (reconstruction/bscore/ScatterTable_10687e0.cpp), without the part that frees the entries; the optional callback follows the merged bscore/StaticHashMap_3253b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// bhkCharacterController_10667c0: STANDIN EXE_RTTI; the image's name without the suffix; the merged class in bshavok/bhkCharacterController_1063c10.h types the table as plain pointers, which have nothing to release
// ClearHurtfulHits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name that bshavok/bhkCharacterController_1063c10.h gives this function
// damageImpacts: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ScatterTable_10667c0: STANDIN GUESS(low); the merged table plus the function that empties it in place
// DropHit_106a700, ScatterTable_10667c0::DropAll, unk000, unk2D0, a_key, a_value, a_callback, entry, left: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ScatterTable_10687e0.h"

// Told about each entry before it goes; at 0x106a700. bshavok/bhkCharacterController_1063c10.h declares it with plain pointers.
// noexcept: the merged body at 0x106a700 (unmapped/leaves/Leaf106a700) is empty, and the exception data of 0x10667c0 has no state at its call.
void DropHit_106a700(void** a_key, CountedPointer_10687e0* a_value) noexcept;

// The table of hits, which the controller empties without giving its storage back.
struct ScatterTable_10667c0 : ScatterTable_10687e0
{
    // Drops every entry in use and marks all of them as free. Each entry goes to the callback first or, without one, to DropHit_106a700;
    // the optional callback follows the merged bscore/StaticHashMap_3253b0.h.
    void DropAll(UnloadCallback a_callback = nullptr)
    {
        if (entries) {
            Entry_10687e0* entry = entries;
            std::uint32_t  left = size;
            while (left) {
                --left;
                if (entry->next) {
                    if (a_callback) {
                        a_callback(&entry->key, &entry->value);
                    } else {
                        DropHit_106a700(&entry->key, &entry->value);
                    }
                    entry->next = nullptr;
                    entry->value.~CountedPointer_10687e0();
                }
                ++entry;
            }
        } else {
            size = 0;
        }
        free = size;
        good = size;
    }
};
static_assert(sizeof(ScatterTable_10667c0) == 0x28, "ScatterTable_10667c0 size");

// Moves a character through the physics world; only the table of hits is declared.
class bhkCharacterController_10667c0
{
public:
    void ClearHurtfulHits();  // compared: 0x10667c0

    std::uint8_t         unk000[0x2D0];  // 000
    std::uint64_t        unk2D0;         // 2D0
    ScatterTable_10667c0 damageImpacts;  // 2D8
};
static_assert(offsetof(bhkCharacterController_10667c0, damageImpacts) == 0x2D8, "bhkCharacterController_10667c0 damageImpacts offset");
