// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fd6a0 TESObjectREFR::Function2fd6a0
// Adapted bodies: none
#include "TESObjectREFR_2fd6a0.h"

// With no state set on the argument, take the container's lock in a scoped
// guard, make its call with kind 0x10 and report success; otherwise report
// whether the container's other call produced a result.
bool TESObjectREFR::Function2fd6a0(FunctionArg2fd6a0* a_arg)
{
    if (a_arg->unknown00 == 0) {
        Container2fd6a0* cont = &container;
        LockGuard2fd6a0 guard(&cont->lock);
        cont->Function157020(0x10);
        return true;
    }
    return container.Function15f380() != nullptr;
}
