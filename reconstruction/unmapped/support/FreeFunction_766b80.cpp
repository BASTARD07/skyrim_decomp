// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names, community and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; helper bodies as named below follow merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x766b80 FindHeaviestBody766b80
// CI hash: 0x766b80 ?FindHeaviestBody766b80@@YA?AW4VisitResult5c7510@@PEAVSceneObject5c7510@@AEAPEAVMassWrapper766b80@@@Z
// Adapted bodies: the walk follows the merged gamebryo/nimain/NiAVObject_107a030.cpp.
#include "FreeFunction_766b80.h"

// Keeps the body of a node in a_heaviest when it is the first one or heavier than the one before, then does the same for
// the children. Objects that are no nodes are passed over.
// NOTE: original also stores a missing body while there is no heaviest one yet.
VisitResult5c7510 FindHeaviestBody766b80(SceneObject5c7510* a_object, MassWrapper766b80*& a_heaviest)
{
    VisitResult5c7510 result = VisitResult5c7510::kContinue;
    if (a_object) {
        SceneNode5c7510* const node = a_object->AsNode();
        if (node) {
            MassCollision766b80* const collision = CastTo5c7510<MassCollision766b80>(node->collisionObject, &g_collisionRtti3337690);
            MassWrapper766b80* const   body = collision ? collision->GetRigidBody() : nullptr;
            if (!a_heaviest || (body && body->GetMass() > a_heaviest->GetMass())) {
                a_heaviest = body;
            }
            const std::uint32_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != VisitResult5c7510::kStop; ++i) {
                if (SceneObject5c7510* const child = node->children[i]) {
                    result = FindHeaviestBody766b80(child, a_heaviest);
                }
            }
        }
    }
    return result;
}
