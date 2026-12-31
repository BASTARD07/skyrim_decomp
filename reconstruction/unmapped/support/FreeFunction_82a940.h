// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included bscore/BSTArray_ce0a20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function82a940, CombatItem_82a940, CombatContext_82a940, ContextHolder_82a940, ScoredItem_82a940, g_equippedMinRangeBonus_82a940, g_minRangeScoreScale_82a940, g_unequippedMaxRangeBonus_82a940, g_maxRangeScoreMult_82a940, g_equippedScoreBonus_82a940: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot06, Slot07, GetMaxRange, GetMinRange, IsItemInRange, IsItemEquipped, Compare, score, item, inventory, unk00, unk08, unk188, unk18C, actorExtents, unk1AC, minRange, maxRange: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include <cstddef>
#include <cstdint>

struct CombatItem_82a940
{
    virtual void Slot00();               // 00
    virtual void Slot01();               // 08
    virtual void Slot02();               // 10
    virtual void Slot03();               // 18
    virtual void Slot04();               // 20
    virtual float GetMaxRange() const;   // 28
    virtual void Slot06();               // 30
    virtual void Slot07();               // 38
    virtual float GetMinRange() const;   // 40

    std::uint8_t unk08[0x10];  // 08
    float score;               // 18
};
static_assert(offsetof(CombatItem_82a940, score) == 0x18, "CombatItem_82a940::score offset");

struct CombatContext_82a940
{
    bool IsItemInRange(CombatItem_82a940* a_item);   // callee at 0x829cc0
    bool IsItemEquipped(CombatItem_82a940* a_item);  // callee at 0x824770

    std::uint8_t unk00[0x188];   // 000
    std::uint32_t unk188;        // 188
    std::uint8_t unk18C[0x1C];   // 18C
    float actorExtents;          // 1A8
    float unk1AC;                // 1AC
    float minRange;              // 1B0
    float maxRange;              // 1B4
};
static_assert(offsetof(CombatContext_82a940, unk188) == 0x188, "unk188 offset");
static_assert(offsetof(CombatContext_82a940, actorExtents) == 0x1A8, "actorExtents offset");
static_assert(offsetof(CombatContext_82a940, minRange) == 0x1B0, "minRange offset");
static_assert(offsetof(CombatContext_82a940, maxRange) == 0x1B4, "maxRange offset");

struct ContextHolder_82a940
{
    CombatContext_82a940* inventory;  // 00
};

struct ScoredItem_82a940
{
    inline ScoredItem_82a940(float a_score, CombatItem_82a940* a_item) :
        score(a_score),
        item(a_item)
    {
    }

    inline ScoredItem_82a940(const ScoredItem_82a940& a_other) :
        score(a_other.score),
        item(a_other.item)
    {
    }

    std::int32_t Compare(const ScoredItem_82a940* a_other) const;  // callee at 0x82a1a0

    float score;               // 00
    CombatItem_82a940* item;   // 08
};
static_assert(sizeof(ScoredItem_82a940) == 0x10, "ScoredItem_82a940 size");
static_assert(offsetof(ScoredItem_82a940, item) == 0x08, "ScoredItem_82a940::item offset");

extern float g_equippedMinRangeBonus_82a940;
extern float g_minRangeScoreScale_82a940;
extern float g_unequippedMaxRangeBonus_82a940;
extern float g_maxRangeScoreMult_82a940;
extern float g_equippedScoreBonus_82a940;

void Function82a940(
    const BSTArray<CombatItem_82a940*, BSTArrayHeapAllocator>& a_items,
    BSTArray<ScoredItem_82a940, BSScrapArrayAllocator>& a_output,
    const ContextHolder_82a940& a_context);  // compared: 0x82a940
