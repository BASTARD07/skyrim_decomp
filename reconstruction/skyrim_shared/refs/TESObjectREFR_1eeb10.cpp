// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eeb10 TESObjectREFR::Function1eeb10
// CI hash: 0x1eeb10 ?Function1eeb10@TESObjectREFR@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "TESObjectREFR_1eeb10.h"

void TESObjectREFR::Function1eeb10(NiAVObject* a_root)
{
    if (!a_root) {
        return;
    }

    FormType1eeb10 type = data.objectReference->formType;
    if (type != FormType1eeb10::Tree && type != FormType1eeb10::Flora) {
        return;
    }

    NiNode* node = a_root->AsNode();
    if (!node) {
        return;
    }

    NiAVObject* first = nullptr;
    if (node->children.size() > 0) {
        first = node->children[0].get();
    }
    if (first && first->GetRTTI() == &NiSwitchNode::ms_RTTI) {
        NiSwitchNode* switchNode = static_cast<NiSwitchNode*>(first);
        if (switchNode->children._size == 2) {
            std::uint32_t state = (formFlags >> 13) & 1;
            if (state < switchNode->children.size()) {
                switchNode->index = state;
            }
            NiUpdateData update = { 0.0f, 0 };
            switchNode->UpdateDownwardPass(update, 0);
        }
        g_switchUpdater1eeb10->Refresh(a_root, false);
    } else {
        bool harvested = (formFlags >> 13) & 1;
        SetSwitchStateRecursive1eeb10(node, harvested);
    }
}
