// Source exposure: mixed (sibling body; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted body isActive_140A6C980.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: CC0-1.0
// 0xb4b240 hkpRigidBody::isActive_140A6C980
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkpentity.cpp:833
// Adapted bodies: isActive_140A6C980 follows the CC0 sibling island null guard and 2-bit mark extraction.
#include "hkpRigidBody_b4b240.h"

// Write the two activity bits of the simulation island to the caller, or zero when detached.
std::uint8_t* hkpRigidBody::isActive_140A6C980(std::uint8_t* a_out) const
{
    hkpSimulationIsland* p = m_simulationIsland;
    if (!p) {
        *a_out = 0;
    }
    else {
        *a_out = (p->flags32 >> 2) & 3;
    }
    return a_out;
}
