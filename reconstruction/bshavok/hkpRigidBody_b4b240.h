// Source exposure: mixed (sibling body; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; header declaration original.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, isActive_140A6C980: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSimulationIsland, unknown00, flags32, unknown130, unknown138, a_out: GUESS(low)
// m_simulationIsland: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkpentity.cpp:833
#pragma once

#include <cstdint>

struct hkpSimulationIsland
{
    std::uint8_t unknown00[0x32];  // 00
    std::uint8_t flags32;          // 32
};

class hkpRigidBody
{
public:
    std::uint8_t* isActive_140A6C980(std::uint8_t* a_out) const;

    std::uint8_t unknown000[0x130];          // 000
    hkpSimulationIsland* m_simulationIsland; // 130
    std::uint8_t unknown138[0x198];          // 138
};
static_assert(sizeof(hkpRigidBody) == 0x2D0, "hkpRigidBody layout");
