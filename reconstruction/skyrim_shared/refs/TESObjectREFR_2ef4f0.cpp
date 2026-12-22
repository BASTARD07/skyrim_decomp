// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ef4f0 TESObjectREFR::Function2ef4f0
// CI hash: 0x2ef4f0 ?Function2ef4f0@TESObjectREFR@@QEAAXAEBUBSAnimationGraphEvent@@@Z
// Adapted bodies: none known. The origin check reports BSFixedString::c_str as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "TESObjectREFR_2ef4f0.h"

#include <cstring>

// On the named animation event, updates the physics of an activator or door's 3D and marks the reference changed.
void TESObjectREFR::Function2ef4f0(const BSAnimationGraphEvent& event)
{
    const std::uint8_t type = objectReference->formType;
    if (type != kActivator && type != kDoor) {
        return;
    }
    if (_stricmp(event.payload.c_str(), g_eventName209aaa8.c_str()) != 0) {
        return;
    }
    if (!parentCell || !parentCell->GetbhkWorld()) {
        return;
    }
    Get3D2()->Function104cd50(true, true, true);
    if (Function6e49e0()) {
        PhysicsManager6684c0* const manager = g_physicsManager6684c0;
        manager->Function6684c0(Get3D2(), 1, 0);
    } else {
        parentCell->GetbhkWorld();
        Get3D2()->Function104cb90(1, true, 0, true);
    }
    AddChange(4);
}
