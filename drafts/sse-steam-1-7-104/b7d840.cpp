// Near miss: 94.8% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7d840 hkpSimpleConstraintContactMgr_b7d840::ProcessContact
// Adapted bodies: none.
#include "include/b7d840/hkpSimpleConstraintContactMgr_b7d840.h"

// Every so many steps the listeners are told of the contact points. Each step hands the points on to the constraint.
void hkpSimpleConstraintContactMgr_b7d840::ProcessContact(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB, const void*, hkpProcessCollisionData& a_data)
{
    std::int32_t delay = contactPointCallbackDelay;
    if (delay-- == 0) {
        hkpEntity* const bodyA = a_collidableA.GetOwner();
        hkpEntity* const bodyB = a_collidableB.GetOwner();
        delay = SmallerOf(bodyA->contactPointCallbackDelay, bodyB->contactPointCallbackDelay);

        hkpContactProcessEvent      event(a_collidableA, a_collidableB, a_data, this);
        hkpContactPointProperties** properties = event.contactPointProperties;
        hkpSimpleContactConstraintData& points = contactData;
        for (const hkpProcessCdPoint* point = a_data.contactPoints; point < a_data.firstFreeContactPoint; ++point) {
            *properties++ = GetPointProperties(points, point->contactPointId);
        }
        Functionb6cb10(world, event);
        if (bodyA->numContactListeners) {
            Functionb68db0(bodyA, event);
        }
        if (bodyB->numContactListeners) {
            Functionb68db0(bodyB, event);
        }
        a_data.constraintOwner->AddCallbackRequest(contactData.constraint, hkpConstraintOwner::kNewContactPoints);
    }
    contactPointCallbackDelay = static_cast<std::uint16_t>(delay);

    const hkpProcessCdPoint* const end = a_data.firstFreeContactPoint;
    for (const hkpProcessCdPoint* point = a_data.contactPoints; point < end; ++point) {
        hkContactPoint& solved = GetContactPoints(*contactData.atom)[contactData.pointIds._data[point->contactPointId]];
        _mm_stream_ps(reinterpret_cast<float*>(&solved.position), point->contact.position);                  // past the cache, the solver reads it later
        _mm_stream_ps(reinterpret_cast<float*>(&solved.separatingNormal), point->contact.separatingNormal);  // likewise
    }
}
