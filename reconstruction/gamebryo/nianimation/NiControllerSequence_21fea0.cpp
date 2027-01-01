// Source exposure: mixed (pinned image listing, community headers, image RTTI).
// Code origin: pinned image reconstruction with DecRefCount adapted from CommonLibSSE-NG.
// Adapted bodies: none in this file. gamebryo/nimain/NiRefObject.h supplies NiRefObject::DecRefCount.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x21fea0 NiControllerSequence::CopyMembers
#include "NiControllerSequence_21fea0.h"

void NiControllerSequence::CopyMembers(NiControllerSequence* a_dest, NiCloningProcess& a_cloning)
{
    NiObject::CopyMembers(a_dest, a_cloning);
    a_dest->sharedData = sharedData;
}
