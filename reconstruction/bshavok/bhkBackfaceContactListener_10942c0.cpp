// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10942c0 bhkBackfaceContactListener::ContactPointCallback
// Adapted bodies: none
#include "bhkBackfaceContactListener_10942c0.h"

// Flags the contact when either body reports a hit against its own keys.
void bhkBackfaceContactListener::ContactPointCallback(ContactPointEvent& a_event)
{
    ContactBody* bodyA = a_event.bodyA;
    const std::uint32_t* keysA = nullptr;
    if (bodyA->shapeCount > 0) {
        keysA = a_event.keys;
    }
    if (BodyOverlapsContact(bodyA->shapeData, a_event.manifold->normal, true, keysA)) {
        a_event.properties->flags |= 8;
        return;
    }
    ContactBody* bodyB = a_event.bodyB;
    const std::uint32_t* keysB = nullptr;
    if (bodyB->shapeCount > 0) {
        keysB = a_event.keys + a_event.bodyA->shapeCount;
    }
    if (BodyOverlapsContact(bodyB->shapeData, a_event.manifold->normal, false, keysB)) {
        a_event.properties->flags |= 8;
    }
}
