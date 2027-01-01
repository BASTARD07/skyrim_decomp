// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRotationModifier, NiPSysModifier: EXE_RTTI
// NiPSysRotationModifier::NiPSysRotationModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// kAxisDefaultfb8f90, speed, speedVariation, angle, angleVariation, axis, flagA, flagB: GUESS(low); the global holds the axis the constructor copies
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_fe54f0.h
#pragma once

#include <cstdint>
#include "NiPSysModifier_fa12b0.h"
#include "../nimain/NiPoint3_fe54f0.h"

extern NiPoint3 kAxisDefaultfb8f90;

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    NiPSysRotationModifier();  // compared: 0xfb8f90

    float         speed;
    float         speedVariation;
    float         angle;
    float         angleVariation;
    NiPoint3      axis;
    bool          flagA;
    bool          flagB;
    std::uint16_t unk4E;
};
static_assert(sizeof(NiPSysRotationModifier) == 0x50, "rotation modifier size");
