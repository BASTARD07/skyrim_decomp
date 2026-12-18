// Near miss: 89.13% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ca1a0 TESObjectCELL::Function2ca1a0
// Adapted bodies: none
#include "include/2ca1a0/TESObjectCELL_2ca1a0.h"

// Resolves the handle and hands the reference (null when the handle is stale) to the pointer
// form of the same operation; the counted pointer drops again at the end.
void TESObjectCELL::Function2ca1a0(const RefHandle& a_handle, bool a_first, bool a_second)
{
    HandleReference resolved(a_handle);
    Function2ca230(resolved.reference.get(), a_first, a_second);
}
