// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; merged units and earlier drafts of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x93ed30 Inventory3DManager::FinishItemLoadTask
// Adapted bodies: none in this file; the header names those of its inline members
// FinishItemLoadTask: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// item, object, type, root, loaded, offByDefault, light, model, textureSwap: GUESS(low)
#include "Inventory3DManager_93ed30.h"

// Shows the item whose model the load task has brought in, and gives the task back.
void Inventory3DManager::FinishItemLoadTask()
{
    NiPointer<NiAVObject> root;
    TESBoundObject* const item = loadTask->item;
    TESBoundObject* const object = GetBoundObj(item);
    if (object) {
        const FormType type = item->formType;
        if (type == FormType::Spell || type == FormType::Shout || type == FormType::MagicEffect) {
            root = object->Clone3D(nullptr);
        } else if (type == FormType::Book) {
            NiAVObject* const loaded = loadTask->queue[0].handle.entry->data;
            root = static_cast<NiAVObject*>(loaded->Clone());
        } else if (tempRef) {
            bool offByDefault = false;
            if (type == FormType::Light) {
                OBJ_LIGH& light = static_cast<TESObjectLIGH*>(object)->data;
                offByDefault = light.IsOffByDefault();
                light.SetOffByDefault(true);
            }
            tempRef->SetObjectReference(object);
            root = object->Clone3D(tempRef);
            if (type == FormType::Light) {
                static_cast<TESObjectLIGH*>(object)->data.SetOffByDefault(offByDefault);
            }
            if (TESModel* model = tempRef->GetTESModel()) {
                if (TESModelTextureSwap* textureSwap = model->GetAsModelTextureSwap()) {
                    textureSwap->Function1ed800(root.get());
                }
            }
        }
        if (root) {
            InitializeDisplayObject(item, object, root);
            Function93ec80(item, nullptr);
        }
    }
    loadTask.reset();
}
