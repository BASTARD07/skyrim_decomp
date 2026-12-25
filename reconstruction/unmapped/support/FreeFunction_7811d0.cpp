// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7811d0 Function7811d0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer: GUESS(low)
#include "FreeFunction_7811d0.h"

// Checks whether any of the four actor handle lists contains an alarmed actor with flag bit 30 set.
bool Function7811d0(HandleOwner_7811d0* a_owner)
{
    bool found = false;
    for (std::uint32_t listIdx = 0; listIdx < 4; ++listIdx) {
        HandleArray_7811d0* list = a_owner->handleLists[listIdx];
        if (list != nullptr) {
            for (std::uint32_t i = 0; i < list->size; ++i) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<ActorObject_7811d0>> actor((*list)[i]);
                if (actor && actor->HasFlagBit(30) && actor->IsAlarmed()) {
                    found = true;
                    break;
                }
            }
        }
    }
    return found;
}
