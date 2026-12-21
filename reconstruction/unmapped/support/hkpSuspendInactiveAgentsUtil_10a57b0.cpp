// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x10a57b0 hkpSuspendInactiveAgentsUtil::ctor
// Adapted bodies: none
#include "hkpSuspendInactiveAgentsUtil_10a57b0.h"

// Takes its own reference and registers both listeners with the world.
hkpSuspendInactiveAgentsUtil::hkpSuspendInactiveAgentsUtil(hkpWorld* a_world, std::int32_t a_unk28, std::int32_t a_unk2C)
    : unk20(a_world)
    , unk28(a_unk28)
    , unk2C(a_unk2C)
{
    AddReference();
    a_world->AddWorldDeletionListener(this);
    a_world->AddIslandActivationListener(this);
}
