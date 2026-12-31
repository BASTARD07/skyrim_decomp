// Source exposure: mixed (community declarations and CrashLogger PDB layout through gamebryo/niparticle/NiPSysModifier_fa12b0.h; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and community PDB names.
// NiPSysRotationModifier, NiPSysRotationModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, NiPSysModifier, NiPSysModifier::CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rotationSpeed, rotationSpeedVar, rotationAngle, rotationAngleVar, axisX, axisY, axisZ, randomAxis, randomRotSpeedSign: GUESS
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysModifier_fa12b0.h"

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    void CopyMembers(NiPSysRotationModifier* a_dest, NiCloningProcess& a_clone);

    float rotationSpeed;
    float rotationSpeedVar;
    float rotationAngle;
    float rotationAngleVar;
    float axisX;
    float axisY;
    float axisZ;
    bool randomAxis;
    bool randomRotSpeedSign;
};

static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");
static_assert(offsetof(NiPSysRotationModifier, randomAxis) == 0x4C, "randomAxis offset");
static_assert(offsetof(NiPSysRotationModifier, randomRotSpeedSign) == 0x4D, "randomRotSpeedSign offset");
