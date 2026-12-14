// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69d3c0 Actor::Function69d3c0
// Adapted bodies: none
#include "Actor_69d3c0.h"

std::int32_t Actor::Function69d3c0(void* a_arg, bool a_flag)
{
    std::int32_t value = -1;
    FactionEntry* entry = extraList70.Function171100();
    if (entry) {
        if (entry->Function185c50(a_arg, &value)) {
            return value;
        }
    }
    return objectReference->sub30.Function1dd650(a_arg, a_flag);
}
