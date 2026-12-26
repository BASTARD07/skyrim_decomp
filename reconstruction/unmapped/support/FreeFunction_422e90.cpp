// Source exposure: mixed (community declarations through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x422e90 Function422e90
// Adapted bodies: none.
#include "FreeFunction_422e90.h"

// Returns true while iterator a_it has not reached a_end.
inline bool HasMore(ElementArray_422e90::Iterator a_it, const ElementArray_422e90::Iterator& a_end)
{
    return a_it != a_end;
}

// Rewinds a_target across a_listB entries, restores its time, and advances a_listA handlers.
bool Function422e90(Element_422e90* a_target, ElementArray_422e90* a_listA, ElementArray_422e90* a_listB)
{
    bool result = false;
    if (a_target != nullptr && a_listA->QSize() != 0) {
        const float savedTime = a_target->time0C;
        float       rewindTime = -savedTime;
        a_target->SetTime_430870(0.0f);

        for (auto it = a_listB->Begin(); HasMore(it, a_listB->End()); ++it) {
            Element_422e90* const elem = *it;
            if (elem != nullptr) {
                rewindTime += elem->time0C;
                ProcessB_426ca0(rewindTime, a_target, a_listA, elem);
            }
        }

        a_target->SetTime_430870(savedTime);

        auto  it = a_listA->Begin();
        float forwardTime = a_target->time0C;
        for (; HasMore(it, a_listA->End()); ++it) {
            Element_422e90* const elem = *it;
            if (elem != nullptr) {
                Handler_422e90* const handler = elem->Slot05();
                if (handler != nullptr) {
                    forwardTime += elem->time0C;
                    ProcessA_426df0(forwardTime, a_target, a_listB, handler);
                    handler->Slot03(elem, 1.0f, true, false);
                }
            }
        }

        result = true;
    }
    return result;
}
