// Source exposure: mixed (pinned image analysis and project headers with community and sibling declarations, labelled there).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Obj1005070, g_specialNode, g_specialController, g_nameSuffix: GUESS(low) STANDIN; replacement node and type tests.
// Inherits, TransferController, TakeExtraData, SetCollision, Prepare: GUESS(low); local names for calls in the constructor.
// NiRTTI, baseRTTI: via gamebryo/nimain/NiRTTI_805e0.h, labelled there.
// NiCollisionObject, NiAVObject, NiNode, NiTimeController, NiObjectNET and NiPointer: via NiCollisionObject_1005070.h, labelled there.
// source, wrap, originalParent, name, size, buffer, controller, next, index, child, detached, object, value, type, link: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiRTTI_805e0.h"

#include <cstring>
#include "NiCollisionObject_1005070.h"

struct Obj1005070 : NiNode
{
    Obj1005070(NiNode* source, bool wrap);

    // Walk the base chain to test membership.
    static bool Inherits(NiObject* object, const NiRTTI& type)
    {
        for (auto link = object->GetRTTI(); link; link = link->baseRTTI) {
            if (link == &type) {
                return true;
            }
        }
        return false;
    }

    // Attach the collision object and refresh its back pointer.
    static void SetCollision(NiAVObject* object, NiCollisionObject* value)
    {
        object->collisionObject = value;
        if (object->collisionObject && object->collisionObject->owner != object) {
            object->collisionObject->SetOwner(object);
        }
    }

    static void TransferController(NiTimeController*, NiObjectNET*);  // external: 0xef8370
    void TakeExtraData(NiObjectNET*);  // external: 0xeeb980
    void Prepare(bool);  // external: 0x1007a20
};

extern const NiRTTI g_specialNode;
extern const NiRTTI g_specialController;
extern const char g_nameSuffix[];
