// Source exposure: mixed (community declarations; the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f3b80 Prepare1f3b80
// Adapted bodies: none
#include "FreeFunction_1f3b80.h"

#include <cstring>

// Has the database of the action, if it has one, take an entry for the event name.
inline void AddEntry1f3b80(ActionData6dff90* a_action)
{
    if (ActionDatabase1f3b80* const database = a_action->GetDatabase()) {
        a_action->result = 1;
        void* const entry = a_action->GetEntry();
        NoOpPreviousValueFunctor_1f4020 previous;
        database->events.SetAtImpl(a_action->animEvent, entry, previous);
        ++database->count;
    }
}

// Gives the action its first result. With a sequence, the result asks for a second run when the event name starts with the
// skipped prefix; otherwise it is one when the action has a database, which then takes an entry for the name.
// True when the result is above zero.
bool Prepare1f3b80(ActionData6dff90* a_action)
{
    std::int32_t& result = a_action->result;
    result = 0;
    if (a_action->sequence) {
        if (_strnicmp(a_action->animEvent.pData, g_skippedPrefix17fc0f8, 3) == 0) {
            result = ActionData6dff90::kRepeat;
        } else {
            AddEntry1f3b80(a_action);
        }
    }
    return result > 0;
}
