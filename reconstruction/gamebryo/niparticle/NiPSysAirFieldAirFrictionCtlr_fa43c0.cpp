// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the headers
// SPDX-License-Identifier: CC0-1.0
// 0xfa43c0 NiPSysAirFieldAirFrictionCtlr::InterpTargetIsCorrectType
// Adapted bodies: none
#include "NiPSysAirFieldAirFrictionCtlr_fa43c0.h"

// Accepts a target the base class accepts when the modifier this controller names is a NiPSysAirFieldModifier.
bool NiPSysAirFieldAirFrictionCtlr::InterpTargetIsCorrectType(NiObjectNET* target) const
{
    if (!NiPSysModifierCtlr::InterpTargetIsCorrectType(target)) {
        return false;
    }
    return NiPSysModifierLookup::HasModifierOfType(static_cast<const NiParticleSystem&>(*target), modifierName, NiRTTI_NiPSysAirFieldModifier);
}
