// Source exposure: mixed (this project's unit for 0x870740; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// SavedItems_870a80: GUESS(low) STANDIN
// LoadGame, a_buffer, unk20, LoadItems, a_self, context, count, ready, i, slot: GUESS(low)
// Owner_870740, LoadBuffer_870740, LoadDataEndian, header18, ThreadContext_870740, g_tlsContext_870740, LoadCount, size10, cap08, Allocate, Item_870740, Grow, data00, subB158, Init, subA138, LoadItem_870740: from the included headers, labelled there
#pragma once

#include "FreeFunction_870740.h"

#include <cstddef>
#include <cstdint>

// The object that the merged Function870740 loads, with one more value. guess: a class derived from it. The merged
// skyrim/ai/combat/CombatBehaviorSavedData.h names 0x870740 CombatBehaviorParallel::LoadGame, over types of its own.
struct SavedItems_870a80 : public Owner_870740
{
    void LoadGame(LoadBuffer_870740* a_buffer);  // compared: 0x870a80

    std::uint32_t unk20;  // 20
};
