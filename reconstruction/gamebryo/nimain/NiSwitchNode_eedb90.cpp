// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeedb90 NiSwitchNode::UpdateControllers
// CI hash: 0xeedb90 ?UpdateControllers@NiSwitchNode@@UEAAXAEAVNiUpdateData@@@Z
// Adapted bodies: none
#include "NiSwitchNode_eedb90.h"

// Updates controllers on the active child path, or defers to the node base when not limited to it.
void NiSwitchNode::UpdateControllers(NiUpdateData& a_data)
{
    if (flags & kUpdateOnlyActiveChild) {
        if (index >= 0) {
            if (a_data.flags & kUpdateControllersBit) {
                for (NiTimeController* controller = GetControllers(); controller; controller = controller->next) {
                    controller->Update(a_data);
                }
            }
            NiAVObject* child = GetChildAt(static_cast<std::uint32_t>(index));
            if (child) {
                child->UpdateControllers(a_data);
            }
        }
    } else {
        NiNode::UpdateControllers(a_data);
    }
}
