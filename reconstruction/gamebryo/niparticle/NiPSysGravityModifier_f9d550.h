// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: layout from the pinned image listing with the shared NiPoint3 copy constructor.
// Adapted bodies: none in this file. The NiPoint3 copy constructor is adapted from CommonLibSSE-NG in gamebryo/nimain/NiPoint3_2dfa60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier, NiPSysModifier: EXE_RTTI
// NiPSysGravityModifier::NiPSysGravityModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiPSysModifier, gravityAxis, decay, strength, forceType, turbulence, worldAligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// NiPSysGravityModifier::gravityObject, NiPSysGravityModifier::turbulenceScale, g_unitAxis20ced48: GUESS(low)
// unk59: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa12b0.h"
#include "../nimain/NiPoint3_2dfa60.h"

extern NiPoint3 g_unitAxis20ced48;

class NiPSysGravityModifier : public NiPSysModifier
{
public:
    NiPSysGravityModifier();

    void*         gravityObject;    // 30
    NiPoint3      gravityAxis;      // 38
    float         decay;            // 44
    float         strength;         // 48
    std::uint32_t forceType;        // 4C
    float         turbulence;       // 50
    float         turbulenceScale;  // 54
    bool          worldAligned;     // 58
    std::uint8_t  unk59[0x7];
};
static_assert(offsetof(NiPSysGravityModifier, gravityAxis) == 0x38, "gravityAxis offset");
static_assert(sizeof(NiPSysGravityModifier) == 0x60, "NiPSysGravityModifier size");
