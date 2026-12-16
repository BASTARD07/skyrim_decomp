// Source exposure: mixed (sibling body; CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted body setConeLimitStabilization.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb77b20 hkpRagdollLimitsData::setConeLimitStabilization
// hkPragdollLimitsData::hkpRagdollLimitsData_setConeLimitStabilization (adapted body): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/chain/ragdolllimits/hkpragdolllimitsdata.cpp:40
// Adapted bodies: setConeLimitStabilization, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/chain/ragdolllimits/hkpragdolllimitsdata.cpp:40 (CC0-1.0)
#include "hkpRagdollLimitsData.h"

// Replace the cone stabilization setting with the selected mode.
void hkpRagdollLimitsData::setConeLimitStabilization(bool a_value)
{
    coneLimitStabilization = static_cast<std::uint8_t>((a_value ? 1 : 0) << 4);
}
