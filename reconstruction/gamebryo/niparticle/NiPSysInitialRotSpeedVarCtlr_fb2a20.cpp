// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the headers
// SPDX-License-Identifier: CC0-1.0
// 0xfb2a20 NiPSysInitialRotSpeedVarCtlr::InterpTargetIsCorrectType
// Adapted bodies: none
#include "NiPSysInitialRotSpeedVarCtlr_fb2a20.h"

// Accepts a target the base class accepts when the modifier this controller names is a NiPSysRotationModifier.
bool NiPSysInitialRotSpeedVarCtlr::InterpTargetIsCorrectType(NiObjectNET* target) const
{
    if (!NiPSysModifierCtlr::InterpTargetIsCorrectType(target)) {
        return false;
    }
    return NiPSysModifierLookup::HasModifierOfType(static_cast<const NiParticleSystem&>(*target), modifierName, NiRTTI_NiPSysRotationModifier);
}
