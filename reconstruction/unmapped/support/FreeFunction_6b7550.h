// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6b7550, FactionHolder6b7550, reaction: GUESS(low)
// TESReactionForm::GetFactionCombatRelation: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESReactionForm
{
    int32_t GetFactionCombatRelation(const void* a_other) const;
};

struct FactionHolder6b7550
{
    uint8_t unk00[0x30];
    TESReactionForm reaction;
};

static_assert(offsetof(FactionHolder6b7550, reaction) == 0x30, "FactionHolder6b7550::reaction offset");

int32_t Function6b7550(uint32_t a_current, const FactionHolder6b7550* a_holder, const void* a_other);  // compared: 0x6b7550
