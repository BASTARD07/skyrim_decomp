// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetHavokObject3ffb10, GetCollidable3ffb10, GetCollisionFilter3ffb10, a_object: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x3ffb10 PhantomPointCollector3ffb10::SetFilterGroup
// Adapted bodies: none
#include "PhantomPointCollector3ffb10_3ffb10.h"

// The Havok object behind a wrapper, or null.
inline const hkpWorldObject* GetHavokObject3ffb10(const bhkWorldObject& a_object)
{
    return static_cast<const hkpWorldObject*>(a_object.referencedObject);
}

// The collision data of that object, or null without one.
inline const hkpLinkedCollidable* GetCollidable3ffb10(const bhkWorldObject& a_object)
{
    const hkpWorldObject* havok = GetHavokObject3ffb10(a_object);
    return havok ? &havok->m_kCollidable : nullptr;
}

// The filter the wrapper's object collides with, or an empty one without an object; the form of bhkRigidBody::GetCollisionFilter.
inline CFilter GetCollisionFilter3ffb10(const bhkWorldObject& a_object)
{
    const hkpLinkedCollidable* collidable = GetCollidable3ffb10(a_object);
    CFilter                    filter;
    if (GetHavokObject3ffb10(a_object) && collidable) {
        filter.filter = collidable->m_broadPhaseHandle.collisionFilterInfo;
    }
    return filter;
}

// Keeps the group and makes it the upper half of the phantom's collision filter.
void PhantomPointCollector3ffb10::SetFilterGroup(std::uint32_t a_group)
{
    CFilter filter = GetCollisionFilter3ffb10(*phantom.object);
    filterGroup = a_group;
    filter.filter = (a_group << 16) | (filter.filter & 0xFFFF);
    phantom.object->SetCollisionFilter(filter);
}
