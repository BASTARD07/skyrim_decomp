// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included bscore/BSTArray_ce0a20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82a940 Function82a940
// Adapted bodies: none.
#include "FreeFunction_82a940.h"

// Scores eligible combat inventory items by range and equip status and inserts them in sorted order.
void Function82a940(
    const BSTArray<CombatItem_82a940*, BSTArrayHeapAllocator>& a_items,
    BSTArray<ScoredItem_82a940, BSScrapArrayAllocator>& a_output,
    const ContextHolder_82a940& a_context)
{
    if (a_items.QSize() == 0) {
        return;
    }

    a_output.Clear();
    a_output.SetAllocSize(
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_output),
        a_output.QAllocSize(),
        a_items.QSize(),
        sizeof(ScoredItem_82a940));

    for (std::uint32_t i = 0; i < a_items.QSize(); ++i) {
        CombatItem_82a940* const* const items = a_items.QItems();
        CombatItem_82a940* const item = items[i];
        CombatContext_82a940* const inv = a_context.inventory;
        if (item->score > 0.0f && inv->IsItemInRange(item)) {
            float score = item->score;
            const bool equipped = (inv->unk188 == 0) || inv->IsItemEquipped(item);
            const float minRange = item->GetMinRange() + inv->actorExtents;
            const float minAdj = equipped ? g_equippedMinRangeBonus_82a940 : 0.0f;
            const float minTotal = minAdj + minRange;
            if (inv->minRange > minTotal) {
                score *= (g_minRangeScoreScale_82a940 * minRange) / inv->minRange;
            } else {
                float maxRange = item->GetMaxRange();
                if (maxRange > 0.0f) {
                    const float maxAdj = equipped ? 0.0f : g_unequippedMaxRangeBonus_82a940;
                    maxRange += maxAdj + inv->actorExtents;
                    if (maxRange > inv->maxRange) {
                        score *= g_maxRangeScoreMult_82a940;
                    }
                }
            }

            score += equipped ? g_equippedScoreBonus_82a940 : 0.0f;
            if (score > 0.0f) {
                const ScoredItem_82a940 entry(score - static_cast<float>(i) * 0.0001f, items[i]);

                std::uint32_t insertIndex = BSTArrayBase::kNoIndex;
                if (a_output.QSize() == 0) {
                    insertIndex = 0;
                } else {
                    std::int32_t low = 0;
                    std::int32_t high = static_cast<std::int32_t>(a_output.QSize()) - 1;
                    while (low <= high && insertIndex == BSTArrayBase::kNoIndex) {
                        const std::int32_t mid = low + ((high - low) >> 1);
                        const std::int32_t cmp = entry.Compare(&a_output[static_cast<std::uint32_t>(mid)]);
                        if (cmp > 0) {
                            low = mid + 1;
                        } else if (cmp < 0) {
                            high = mid - 1;
                        } else {
                            insertIndex = static_cast<std::uint32_t>(mid);
                        }
                    }
                    if (insertIndex == BSTArrayBase::kNoIndex) {
                        insertIndex = static_cast<std::uint32_t>(low);
                    }
                }

                if (insertIndex != BSTArrayBase::kNoIndex) {
                    a_output.InsertAt(insertIndex, entry);
                }
            }
        }
    }
}
