// Source exposure: mixed (CrashLogger PDB names; sibling body; the pinned image listing).
// Code origin: adapted from the CC0 sibling cited below; field offsets are from the PDB layout.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb4d460 hkpRigidBody::sub_140A6EBA0
// Adapted bodies: sub_140A6EBA0 follows the CC0 sibling return-selection shape; the field names are the local hkpRigidBody model.
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted field access, name not taken from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkprigidbody.cpp:338 (CA86E0Object::ComputeValue_00ca86e0)
#include "hkpRigidBody.h"

void* hkpRigidBody::sub_140A6EBA0()
{
    std::uint8_t motionType = motion.type;
    if (motionType == 4 || motionType == 5) {
        return motion.savedMotion;
    }
    return nullptr;
}
