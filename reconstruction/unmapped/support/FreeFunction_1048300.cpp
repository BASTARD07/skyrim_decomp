// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1048300 SetCollisionGroup1048300
// Adapted bodies: GetFilterInfo1048300, the same steps as in the merged CollisionObject_1048340::SetCollisionEnabled (unmapped/support/CollisionObject_1048340.cpp)
#include "FreeFunction_1048300.h"

inline std::uint32_t GetFilterInfo1048300(const CollisionObject_1048340* a_object)
{
    const PhysicsBody_1048340* body = a_object->body;
    const Collidable_1048340*  collidable = body ? &body->collidable : nullptr;
    // NOTE: original quirk: the body is tested a second time although the pointer already tells that there is none.
    if (body && collidable) {
        return collidable->filterInfo;
    }
    return 0;
}

// Moves the object to another collision group, the upper half of its filter information; the lower half stays.
void SetCollisionGroup1048300(CollisionObject_1048340* a_object, std::int32_t a_group)
{
    const std::uint32_t info = GetFilterInfo1048300(a_object);
    a_object->SetFilterInfo66cea0((a_group << 16) | (info & 0xFFFF));
}
