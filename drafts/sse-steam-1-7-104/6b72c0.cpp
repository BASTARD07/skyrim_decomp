// Near miss: 0.0 alignment distance | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b72c0 PlayerCharacter::Function6b72c0
// Adapted bodies: none
#include "include/6b72c0/PlayerCharacter_6b72c0.h"
// Queues the armor of the base NPC's skin and of the armors the player carries for a model preload.
void PlayerCharacter::Function6b72c0()
{
    if (this == g_actor31df300) {
        return;
    }
    if (!objectReference) {
        return;
    }
    if (!GetActorBase()->originalRace) {
        return;
    }
    if (!GetActorBase()->originalRace->skin) {
        return;
    }
    Function6b7260();
    ExtraResourcesPreload* const extra = new ExtraResourcesPreload;
    QueuedFile* const file = new QueuedFile(3, nullptr);
    extra->preload = file;
    BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> collection(extra->preload.ptr, 3);
    const std::int32_t isFemale = GetActorBase()->IsFemale();
    ArmorRequest request{ &collection, isFemale };
    TESObjectARMO* const skin = GetActorBase()->originalRace->skin;
    if (ArmorAddons* const addons = skin ? GetArmorAddons(skin) : nullptr) {
        Function6b78f0(addons, &request);
    }
    if (TESContainer* const container = GetContainer()) {
        if (InventoryChanges* const changes = extraList.GetInventoryChanges()) {
            TESContainer* const ownerContainer = changes->GetContainer();
            const std::uint32_t numObjects = ownerContainer->numContainerObjects;
            ContainerObject** item = ownerContainer->containerObjects;
            if (numObjects != 0) {
                for (std::uint64_t remaining = numObjects; remaining != 0; --remaining, ++item) {
                    TESObjectARMO* const armor = static_cast<TESObjectARMO*>((*item)->obj);
                    if (armor->formType == FormType::Armor) {
                        InventoryEntryData* const entry = changes->Function234120(armor, true, false);
                        if (!entry || entry->Function228e80() + (*item)->count != 0) {
                            if (ArmorAddons* const addons = GetArmorAddons(armor)) {
                                Function6b78f0(addons, &request);
                            }
                        }
                    }
                }
            }
            for (BSSimpleList<InventoryEntryData*>* node = changes->entryList; node && !node->empty(); node = node->next) {
                InventoryEntryData* const entry = node->item;
                if (entry && entry->object && entry->object->formType == FormType::Armor) {
                    TESObjectARMO* const armor = static_cast<TESObjectARMO*>(entry->object);
                    if (!changes->GetContainer()->HasItem(armor) && entry->Function228e80() > 0) {
                        if (ArmorAddons* const addons = GetArmorAddons(armor)) {
                            Function6b78f0(addons, &request);
                        }
                    }
                }
            }
        }
    }
    extraList.Add(extra);
}
