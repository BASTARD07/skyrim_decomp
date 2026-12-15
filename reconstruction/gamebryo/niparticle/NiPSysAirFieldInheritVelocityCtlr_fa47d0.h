// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original; the base class comes from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAirFieldInheritVelocityCtlr: EXE_RTTI STANDIN; only the compared method is declared, and the direct base is reduced to NiPSysModifierCtlr
// NiPSysAirFieldInheritVelocityCtlr::InterpTargetIsCorrectType: CRASHLOGGER_PDB(59818@2026.10.24); the name of the NiPSysModifierCtlr method in the same vtable slot, 3C
// target: GUESS(low)
#pragma once

#include "NiPSysModifierLookup.h"

class NiPSysAirFieldInheritVelocityCtlr : public NiPSysModifierCtlr
{
public:
    bool InterpTargetIsCorrectType(NiObjectNET* target) const;  // 3C
};
