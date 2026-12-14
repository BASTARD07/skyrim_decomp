// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7472e0 TESObjectREFR::Function7472e0
// Adapted bodies: none
#include "TESObjectREFR_7472e0.h"

// Builds the event payload from the object's location and the two handles, then queues it on the
// story event manager under the fixed event type.
void TESObjectREFR::Function7472e0(RefObj* a_ref, RefObj* a_ref2, void* a_ptr, std::uint32_t a_word)
{
    HC_530680 holder(a_ptr, a_ref2, GetCurrentLocation(), a_ref, a_word);
    BGSStoryEventManager::GetSingleton()->AddEvent_Impl(g_event20b3a80, &holder);
}
