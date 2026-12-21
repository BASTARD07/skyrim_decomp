// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1047890 bhkWorldObject::LinkObject (CrashLogger: bhkWorldObject::LinkObject_140DA3660)
// Adapted bodies: none
#include "bhkWorldObject_1047890.h"

void bhkWorldObject::LinkObject(NiStream& a_stream)
{
    bhkShape* const shape = a_stream.ReadLinkID();
    hkpWorldObject* const worldObject = GetWorldObjectForLink();
    if (shape != nullptr) {
        if (a_stream.fileVersion < 0x31U && shape->referencedObject->shapeType != 0x17U) {
            shape->PrepareLegacyShape(true);
        }
        worldObject->shape = shape->referencedObject;
    }
    bhkSerializable::LinkObject(a_stream);
}
