// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9d8e0 BSPSysHavokUpdateModifier::Functionf9d8e0
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier_f9d8e0.h"

void BSPSysHavokUpdateModifier::Functionf9d8e0(BSPSysHavokUpdateModifier* a_other, void* a_arg3)
{
    Functionfa1510(a_other, a_arg3);
    NiObject* linked = linkedObject50._ptr;
    if (linked) {
        NiObject* newObject = linked->Slot17(a_arg3);
        NiObject* oldObject = a_other->linkedObject50._ptr;
        if (oldObject != newObject) {
            if (newObject) {
                newObject->IncRefCount();
            }
            a_other->linkedObject50._ptr = newObject;
            if (oldObject) {
                oldObject->DecRefCount();
            }
        }
    }
}
