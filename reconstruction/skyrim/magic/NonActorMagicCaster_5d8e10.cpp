// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d8e10 NonActorMagicCaster::~NonActorMagicCaster
// Adapted bodies: none
#include "NonActorMagicCaster_5d8e10.h"

// The extra-data destructor drops the reference it holds on its caster object.
NonActorMagicCaster::~NonActorMagicCaster()
{
    g_pointerHandleManager->ReleaseHandle(unk58);
}
