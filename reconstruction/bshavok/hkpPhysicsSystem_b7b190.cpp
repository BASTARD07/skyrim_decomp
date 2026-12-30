// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7b190 hkpPhysicsSystem_b7b190::transform
// Adapted bodies: none.
// TransformRigidBody, TransformConstraints, a_bodies, a_constraints, a_index, moved: GUESS(low)
#include "hkpPhysicsSystem_b7b190.h"

namespace
{
// Places one body by the transform times the transform it has now.
inline void TransformRigidBody(const hkArray<hkpRigidBody_b7b190*>& a_bodies, std::int32_t a_index, const hkTransform& a_transform)
{
    hkTransform moved(a_transform);
    moved.setMulEq(a_bodies._data[a_index]->motionTransform);
    a_bodies._data[a_index]->setTransform(moved);
}

// Hands the transform to every constraint. The constraints need no work of their own for each one, so the helper takes the array.
inline void TransformConstraints(const hkArray<hkpConstraintInstance_b7b190*>& a_constraints, const hkTransform& a_transform)
{
    for (std::int32_t i = 0; i < a_constraints._size; i++) {
        a_constraints._data[i]->transform(a_transform);
    }
}
}

// Moves all bodies, constraints and phantoms of the system by a transform.
void hkpPhysicsSystem_b7b190::transform(const hkTransform& a_transform)
{
    for (std::int32_t i = 0; i < rigidBodies._size; i++) {
        TransformRigidBody(rigidBodies, i, a_transform);
    }
    TransformConstraints(constraints, a_transform);
    for (std::int32_t i = 0; i < phantoms._size; i++) {
        TransformPhantom(phantoms._data[i], a_transform);
    }
}
