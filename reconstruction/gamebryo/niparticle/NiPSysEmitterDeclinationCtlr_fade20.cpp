// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the headers
// SPDX-License-Identifier: CC0-1.0
// 0xfade20 NiPSysEmitterDeclinationCtlr::InterpTargetIsCorrectType
// Adapted bodies: none
// Size: the CrashLogger PDB gives 0x10 bytes because it starts another function at 0xfade30; the function is 0x97 bytes.
#include "NiPSysEmitterDeclinationCtlr_fade20.h"

// Accepts a target the base class accepts when the modifier this controller names is a NiPSysEmitter.
bool NiPSysEmitterDeclinationCtlr::InterpTargetIsCorrectType(NiObjectNET* target) const
{
    if (!NiPSysModifierCtlr::InterpTargetIsCorrectType(target)) {
        return false;
    }
    return NiPSysModifierLookup::HasModifierOfType(static_cast<const NiParticleSystem&>(*target), modifierName, NiRTTI_NiPSysEmitter);
}
