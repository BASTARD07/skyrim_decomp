// Source exposure: mixed (community headers; CrashLogger PDB names through the included header; the image's run-time type information; the pinned image listing).
// Code origin: original; helpers shared by the InterpTargetIsCorrectType overrides of the particle modifier controllers, class declarations from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRTTI_NiPSysEmitter, NiRTTI_NiPSysAirFieldModifier, NiRTTI_NiPSysFieldModifier, NiRTTI_NiPSysGravityModifier, NiRTTI_NiPSysRotationModifier: EXE_RTTI; each is the object the named class returns from GetRTTI
// NiPSysModifierLookup, HasModifierOfType, IsKindOf, system, name, item, modifier, object, type, rtti: GUESS(low)
#pragma once

#include "NiPSysModifierCtlr_fa0d30.h"

extern const NiRTTI NiRTTI_NiPSysEmitter;
extern const NiRTTI NiRTTI_NiPSysAirFieldModifier;
extern const NiRTTI NiRTTI_NiPSysFieldModifier;
extern const NiRTTI NiRTTI_NiPSysGravityModifier;
extern const NiRTTI NiRTTI_NiPSysRotationModifier;

// Groups the helpers the controllers share; it is not a class found in the image.
class NiPSysModifierLookup
{
public:
    // Tells whether the object is of the given type or derives from it.
    static bool IsKindOf(const NiObject& object, const NiRTTI& type)
    {
        for (auto* rtti = object.GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &type) {
                return true;
            }
        }
        return false;
    }

    // Finds the particle system's first modifier with the given name and tells whether it is of the given type.
    static bool HasModifierOfType(const NiParticleSystem& system, const BSFixedString& name, const NiRTTI& type)
    {
        for (auto* item = system.modifierList.head; item;) {
            NiPSysModifier* const& modifier = item->element;
            item = item->next;
            if (modifier && modifier->name == name) {
                return IsKindOf(*modifier, type);
            }
        }
        return false;
    }
};
