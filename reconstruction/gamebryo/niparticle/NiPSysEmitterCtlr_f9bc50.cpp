// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr::TargetIsRequiredType: GUESS(low)
// 0xf9bc50 NiPSysEmitterCtlr::TargetIsRequiredType
// Adapted bodies: none
#include "NiPSysEmitterCtlr_f9bc50.h"

// The modifier lookup the compared function carries inline: the first modifier whose name matches decides,
// whether or not its own type chain reaches NiParticleSystem.
inline bool NiParticleSystem::HasModifier(const BSFixedString& a_name) const
{
    for (auto* item = modifierList.head; item;) {
        NiPSysModifier* const& modifier = item->element;
        item = item->next;
        if (modifier && modifier->name == a_name) {
            for (const NiRTTI* rtti = modifier->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
                if (rtti == &NiRTTI_NiParticleSystem) {
                    return true;
                }
            }
            return false;
        }
    }
    return false;
}

// The controller only drives particle systems that carry a modifier of its own name and of the required type.
bool NiPSysEmitterCtlr::TargetIsRequiredType() const
{
    if (!NiSingleInterpController::TargetIsRequiredType()) {
        return false;
    }
    return static_cast<NiParticleSystem*>(target)->HasModifier(modifierName);
}
