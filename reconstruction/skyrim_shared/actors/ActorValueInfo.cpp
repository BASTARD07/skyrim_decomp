// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x445c30 ActorValueInfo::sub_1403E3BD0
// Adapted bodies: none
#include "ActorValueInfo.h"
#include <cstdarg>

// guess: Store up to 10 variadic pointer arguments into unkB8 and their clamped count into unkB0.
void ActorValueInfo::sub_1403E3BD0(std::int32_t a_count, ...)
{
    unkB0 = a_count < 10 ? a_count : 10;
    std::va_list args;
    va_start(args, a_count);
    for (std::int32_t i = 0; i < unkB0; ++i)
    {
        unkB8[i] = va_arg(args, void*);
    }
    va_end(args);
}
