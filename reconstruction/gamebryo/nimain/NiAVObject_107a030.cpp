// Source exposure: mixed (community headers; the 2013 map; the pinned image listing; sibling symbol-file names).
// Code origin: twin of the matched 0x1061220 (reconstruction/gamebryo/nimain/NiAVObject_1061220.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x107a030 NiAVObject::VisitRigidBodies107a030
// CI hash: 0x107a030 ?VisitRigidBodies107a030@NiAVObject@@SA?AW4BSVisitControl@@PEAV1@AEAURigidBodyVisitor107a030@@@Z
// Adapted bodies: none
#include "NiAVObject_107a030.h"

BSVisitControl NiAVObject::VisitRigidBodies107a030(NiAVObject* object, RigidBodyVisitor107a030& visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (object) {
        result = visitor(object);
        if (result != BSVisitControl::kStop) {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == BSVisitControl::kStop) {
                        break;
                    }
                    result = VisitRigidBodies107a030(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
