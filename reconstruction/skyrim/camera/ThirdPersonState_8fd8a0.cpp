// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8fd8a0 ThirdPersonState::UpdateActorFadeNode_14084F700
// Adapted bodies: none
#include "ThirdPersonState_8fd8a0.h"

// Looks the two third-person nodes up by name on the given object and caches them.
void ThirdPersonState::UpdateActorFadeNode_14084F700(NiAVObject* a_object)
{
    StringTable1544f0* names = Function1544f0();
    thirdPersonCameraObj = a_object->GetObjectByName(names->name1E8);
    names = Function1544f0();
    NiAVObject* control = a_object->GetObjectByName(names->name290);
    thirdPersonFOVControl = control ? control->AsNode() : nullptr;
}
