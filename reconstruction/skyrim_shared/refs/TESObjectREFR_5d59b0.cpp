// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d59b0 TESObjectREFR::sub_140556E30
// CI hash: 0x5d59b0 ?sub_140556E30@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectREFR_5d59b0.h"

namespace
{
    // Guess: visits the reference's items with its instant caster, collecting entries in a scrap list.
    class Visitor5d59b0 : public InventoryChanges::IItemChangeVisitor
    {
    public:
        static constexpr std::uint32_t kInitialItems = 42;

        Visitor5d59b0(TESObjectREFR* a_ref, MagicCaster* a_caster) :
            ref(a_ref), caster(a_caster), items(kInitialItems) {}

        std::uint32_t Visit(InventoryEntryData* a_entryData) override;

        TESObjectREFR*      ref;     // 08
        MagicCaster*        caster;  // 10
        BSScrapArray<void*> items;   // 18
    };
}

void TESObjectREFR::sub_140556E30()
{
    Visitor5d59b0     visitor(this, GetMagicCaster(MagicSystem::CastingSource::kInstant));
    InventoryChanges* changes = GetInventoryChanges();
    if (changes) {
        changes->Visit237300(visitor);
    }
}
