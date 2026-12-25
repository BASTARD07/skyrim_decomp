// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; symbol files through the merged headers; community headers).
// Code origin: adapted from the cited sibling body and the merged headers named below, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:225
// 0x150b80 MagicItem::Preload
// Adapted bodies: Preload from the cited sibling source (CC0-1.0); the destructor of BSAutoQueuedResourceCollection from the merged bssystem/BSAutoQueuedResourceCollection_151fc0.cpp
// kPreloadContext: GUESS(low); the allocation context, its meaning is not known
#include "MagicItem_150b80.h"

constexpr std::uint32_t kPreloadContext = 0x5A;

// Loads the models of the item ahead of time. Counts the calls, and makes the load only for the first of them.
void MagicItem::Preload()
{
    PreloadCountVisitor counter;
    Function150e80(counter);
    if (counter.count != 0) {
        // the count is shared across threads
        _InterlockedIncrement(&preloadCount);
        if (!preloadedItem) {
            AutoMemContext       context(kPreloadContext);
            const EffectSetting* effect = GetAVEffect();
            QueuedMagicItem*     load = new QueuedMagicItem(this, effect);
            ModelCollection      resources(load);
            preloadedItem.reset(load);
            PreloadModelsVisitor visitor(resources);
            Function150e80(visitor);
        }
    }
}
