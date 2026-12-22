// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b6cc0 TESLandTexture::InitItemImpl
// Adapted bodies: none.
#include "TESLandTexture_2b6cc0.h"

// Resolve grass, texture and material form IDs and prepare the texture layers.
void TESLandTexture::InitItemImpl()
{
    TESLandTextureScope scope;
    if (Ready()) {
        return;
    }

// Each unresolved pointer holds a form ID until its lookup succeeds.
    auto* node = &grass;
    TESLandTextureNode* previous = nullptr;
    while (node && (node->next || node->value)) {
        unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(node->value));
        auto* form = Resolve(id);
        if (form && form->type == 0x25) {
            node->value = form;
            previous = node;
            node = node->next;
        } else if (previous) {
            previous->Remove(reinterpret_cast<TESLandTextureForm*>(static_cast<std::uintptr_t>(id)));
            node = previous->next;
        } else {
            node->Pop();
        }
    }

    if (texture) {
        unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(texture));
        auto* form = Resolve(id);
        if (form && form->type == 7) {
            texture = static_cast<TESLandTextureSet*>(form);
            texture->layer.table->Load(&texture->layer, 0);
            texture->layer.table->Load(&texture->layer, 1);
            texture->flags |= 1;
        } else {
            texture = nullptr;
        }
    }

    if (material) {
        unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(material));
        auto* form = Resolve(id);
        if (form && form->type == 0x63) {
            material = form;
        } else {
            material = nullptr;
        }
    }
    SetReady(true);
}
