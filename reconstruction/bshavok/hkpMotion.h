// Source exposure: mixed (community declarations, CrashLogger PDB names; the pinned image listing).
// Code origin: original; partial layout based on the community declaration and CrashLogger data
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMotion, hkpMotion::GetMass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMotion::inertiaAndMassInv: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00, unknownE0, inverseMass: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkVector4.h"

class hkpMotion
{
public:
    float GetMass();

    std::uint8_t unknown00[0xd0];
    hkVector4 inertiaAndMassInv;
    std::uint8_t unknownE0[0x60];
};
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");
