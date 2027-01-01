// Source exposure: mixed (community headers; CrashLogger PDB names; symbol names of sibling builds; the executable's run-time type information; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x234fc0 InventoryChanges::FindEntryWithEffect
// Adapted bodies: none
#include "InventoryChanges_234fc0.h"

// Finds a potion or food with this effect among the owner's own items, then among the added ones, and returns its entry.
// NOTE: original goes on to the added items, with the same visitor, when the own item with the effect has no entry.
InventoryEntryData* InventoryChanges::FindEntryWithEffect(EffectSetting* a_effect)
{
    InventoryEntryData* found = nullptr;
    FindByEffectSettingFunctor visitor(a_effect);
    TESContainer* container = GetContainer();
    const std::uint32_t count = container->numContainerObjects;
    ContainerObject** objects = container->containerObjects;
    for (std::uint32_t index = 0; index < count; ++index) {
        auto* item = dynamic_cast<AlchemyItem*>(objects[index]->obj);
        InventoryEntryData* entry = FindEntry(item, 0, 0);
        if (entry) {
            const std::int32_t baseCount = objects[index]->count;
            const std::int32_t total = baseCount + entry->GetCountDelta();
            if (total <= 0 && baseCount >= 0) {
                continue;
            }
        }
        if (item) {
            item->Traverse(visitor);
            if (visitor.Found()) {
                found = entry;
                index = count;  // ends the walk
            }
        }
    }

    // Only the last node may be without an entry. The entry of any other node is read without a test.
    for (auto* node = entryList; node && (node->next || node->item) && !found; node = node->next) {
        auto* item = dynamic_cast<AlchemyItem*>(node->item->object);
        InventoryEntryData* entry = node->item;
        if (item && entry->GetCountDelta() != 0 && !GetContainer()->HasItem(item)) {
            item->Traverse(visitor);
            if (visitor.Found()) {
                found = entry;
            }
        }
    }
    return found;
}
