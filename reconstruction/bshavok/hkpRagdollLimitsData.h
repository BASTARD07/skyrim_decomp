// Source exposure: mixed (sibling body; CrashLogger PDB names; FO4 PDB layout lead; the pinned image listing).
// Code origin: original partial layout. The compared store locates the flag. The overall size remains a layout hypothesis.
// SPDX-License-Identifier: CC0-1.0
// hkpRagdollLimitsData, setConeLimitStabilization: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, coneLimitStabilization, unknownAB, a_value: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/chain/ragdolllimits/hkpragdolllimitsdata.cpp:40
#pragma once

#include <cstdint>

class hkpRagdollLimitsData
{
public:
    void setConeLimitStabilization(bool a_value);

    std::uint8_t unknown00[0xAA];           // 00
    std::uint8_t coneLimitStabilization;    // AA, inferred field name
    std::uint8_t unknownAB[0x45];           // AB
};
static_assert(sizeof(hkpRagdollLimitsData) == 0xF0, "hkpRagdollLimitsData layout");
