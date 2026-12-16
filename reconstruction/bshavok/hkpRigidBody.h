// Source exposure: mixed (CrashLogger PDB names; sibling body; the pinned image listing).
// Code origin: the branch shape follows the CC0 sibling cited below; field offsets are from the PDB layout.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, hkpRigidBody::sub_140A6EBA0, hkpMotion, motion, type, savedMotion: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, unknown11, unknown130, unknown290: GUESS(low)
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted field access, name not taken from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkprigidbody.cpp:338 (CA86E0Object::ComputeValue_00ca86e0)
#pragma once

#include <cstdint>

class hkpMotion
{
public:
    std::uint8_t unknown00[0x10];
    std::uint8_t type;
    std::uint8_t unknown11[0x117];
    void* savedMotion;
    std::uint8_t unknown130[0x10];
};
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");

class hkpRigidBody
{
public:
    void* sub_140A6EBA0();

    std::uint8_t unknown00[0x150];
    hkpMotion motion;
    std::uint8_t unknown290[0x40];
};
static_assert(sizeof(hkpRigidBody) == 0x2D0, "hkpRigidBody size");
