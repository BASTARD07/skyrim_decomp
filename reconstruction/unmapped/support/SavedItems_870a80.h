// Source exposure: mixed (this project's unit for 0x870740; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// SavedItems_870a80: GUESS(low) STANDIN
// Owner_870740, LoadGame, LoadBuffer_870740, a_buffer, unk20, LoadItems, a_self, LoadDataEndian, header18, ThreadContext_870740, context, g_tlsContext_870740, count, LoadCount, ready, size10, cap08, Allocate, Item_870740, Grow, i, slot, data00, subB158, Init, subA138, LoadItem_870740: GUESS(low)
#pragma once

#include "FreeFunction_870740.h"

#include <cstddef>
#include <cstdint>

// The object that the merged Function870740 loads, with one more value. guess: a class derived from it.
struct SavedItems_870a80 : public Owner_870740
{
    void LoadGame(LoadBuffer_870740* a_buffer);  // compared: 0x870a80

    std::uint32_t unk20;  // 20
};
