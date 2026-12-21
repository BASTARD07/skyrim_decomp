// Source exposure: mixed (CrashLogger PDB symbol name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x871650 CombatBehaviorResource::CombatBehaviorResource
// CI hash: 0x871650 ??0CombatBehaviorResource@@QEAA@PEAVCombatBehaviorController@@AEBVResourceFixedString@@@Z
// Adapted bodies: none
#include "CombatBehaviorResource_871650.h"

// Initializes the combat behavior resource members and registers it with its controller.
CombatBehaviorResource::CombatBehaviorResource(CombatBehaviorController* a_controller, const ResourceFixedString& a_name) :
    controller(a_controller),
    name(a_name),
    owner(nullptr)
{
    controller->RegisterResource(this);
}
