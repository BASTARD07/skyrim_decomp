// Near miss: 100.0% | eh-frame
// Source exposure: mixed (pinned image, project declarations including the shared Fallout 4 sibling collection).
// Code origin: original reconstruction from the pinned image and project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b72c0 Actor::Function6b72c0
// Adapted bodies: none
#include "include/6b72c0/Actor_6b72c0.h"

// Collects model requests for the actor's skin and inventory and attaches the load to its extra data.
void Actor::Function6b72c0()
{
    if (this == g_player31df300 || !base || !base->race || !base->race->skin)
        return;
    Function6b7260();
    auto* load = new ModelLoadExtra;
    load->task = new ModelLoad(3, nullptr);
    ModelCollection collection(3, load->task.ptr);
    ModelRequest request(collection, GetBase().IsFemale());
    auto* skin = base->race->skin;
    auto* models = skin ? &skin->models : nullptr;
    if (models)
        models->QueueModels(request);

    if (GetContainer()) {
        if (auto* changes = extra.GetInventoryChanges()) {
            auto* container = changes->GetContainer();
            const unsigned count = container->count;
            auto** item = container->items;
            for (unsigned i = 0; i < count; ++i, ++item) {
                auto* object = (*item)->object;
                if (object->type != 26)
                    continue;
                auto* delta = changes->FindEntry(object, true, 0);
                if (!delta || delta->GetCount() + (*item)->count != 0) {
                    auto* armor = &object->models;
                    if (armor)
                        armor->QueueModels(request);
                }
            }
            for (auto* node = changes->head; node && (node->next || node->entry); node = node->next) {
                auto* entry = node->entry;
                if (!entry)
                    continue;
                auto* object = entry->object;
                if (object && object->type == 26 && !changes->GetContainer()->HasItem(object) && entry->GetCount() > 0) {
                    auto* armor = &object->models;
                    if (armor)
                        armor->QueueModels(request);
                }
            }
        }
    }
    extra.Add(load);
}
