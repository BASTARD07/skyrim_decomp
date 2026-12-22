// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301750 TESObjectREFR::sub_1402A7810
// CI hash: 0x301750 ?sub_1402A7810@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectREFR_301750.h"

namespace
{
    constexpr std::uint32_t kInitialEntries = 16;
}

// Guess: collects the entries the reference's extra data names; when the first has a base object,
// the reference takes it, is marked changed, and the entry's state is applied once.
void TESObjectREFR::sub_1402A7810()
{
    Extra301750* extra = extraList.Function166f90();
    if (extra) {
        BSScrapArray301750<Entry301750> entries(kInitialEntries);
        extra->collector.Collect(this, entries);
        if (!entries.empty() && entries[0].object) {
            Unk_84(entries[0].object);
            AddChange(0x80);
            if (!entries[0].state.IsApplied()) {
                entries[0].state.Apply(&extraList, data.objectReference);
            }
            Function2e7400();
        }
    }
}
