// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1edbc0 TESBoundObject::sub_14019BE20
// Adapted bodies: none
#include "TESBoundObject_1edbc0.h"

bool TESBoundObject::sub_14019BE20()
{
    bool found = false;
    TESForm* form = this;
    TESModelTextureSwap* model = GetModelTextureSwap(form);
    if (!model) {
        model = dynamic_cast<TESModelTextureSwap*>(form);
    }
    if (model) {
        if (model->unk30 != 0) {
            found = true;
        }
    }
    return found;
}
