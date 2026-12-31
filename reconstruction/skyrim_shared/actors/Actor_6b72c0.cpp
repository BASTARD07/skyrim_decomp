// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b72c0 Actor::Function6b72c0
// CI hash: 0x6b72c0 ?Function6b72c0@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_6b72c0.h"

// Loads ahead what the actor will wear, all but the player: the skin of its original race, the armor its base object comes with and still has, and the armor it was given.
void Actor::Function6b72c0()
{
    if (this != g_player31df300 && GetActorBase() && GetActorBase()->originalRace && GetActorBase()->originalRace->skin) {
        Function6b7260();

        ExtraResourcesPreload* const preload = new ExtraResourcesPreload();
        preload->resources = new QueuedFile(kPreloadPriority, nullptr);

        BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> models(preload->resources, kPreloadPriority);
        QueueAddonsFunctor functor(models, GetActorBase()->IsFemale());
        const TESObjectARMO* const skin = GetActorBase()->originalRace->skin;
        QueueAddons(skin ? &skin->armorAddons : nullptr, functor);

        if (GetContainer()) {
            InventoryChanges* const changes = extraList.GetInventoryChanges();
            if (changes) {
                TESContainer* const container = changes->GetContainer();
                // What the base object comes with, as long as the actor has not lost it.
                const std::uint32_t     count = container->numContainerObjects;
                ContainerObject** const objects = container->containerObjects;
                for (std::uint32_t i = 0; i < count; ++i) {
                    TESBoundObject* const item = objects[i]->obj;
                    if (item->formType == FormType::Armor) {
                        InventoryEntryData* const entry = changes->FindEntry(item, true, 0);
                        if (!entry || entry->GetCountDelta() + objects[i]->count != 0) {
                            QueueAddons(&static_cast<TESObjectARMO*>(item)->armorAddons, functor);
                        }
                    }
                }

                // What the actor was given on top.
                for (BSSimpleList<InventoryEntryData*>* node = changes->entryList; node && !node->IsEmpty(); node = node->next) {
                    InventoryEntryData* const entry = node->item;
                    if (entry && entry->object && entry->object->formType == FormType::Armor) {
                        TESBoundObject* const item = entry->object;
                        if (!changes->GetContainer()->HasItem(item) && entry->GetCountDelta() > 0) {
                            QueueAddons(&static_cast<TESObjectARMO*>(item)->armorAddons, functor);
                        }
                    }
                }
            }
        }

        extraList.Add(preload);
    }
}
