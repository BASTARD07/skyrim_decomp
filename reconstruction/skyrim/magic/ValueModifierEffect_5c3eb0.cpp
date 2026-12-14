// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c3eb0 ValueModifierEffect::Function5c3eb0
// Adapted bodies: none
#include "ValueModifierEffect_5c3eb0.h"

void ValueModifierEffect::Function5c3eb0(Actor* a_actor)
{
    if (!unkB1) {
        return;
    }

    AIProcess* process = a_actor->currentProcess;

    TESForm* equipped;
    if (process) {
        equipped = castingSource == CastingSource::kLeftHand ? process->GetEquippedLeftHand()
                                                             : process->GetEquippedRightHand();
    } else {
        equipped = nullptr;
    }

    if (target) {
        bool stillEquipped = false;
        if (equipped && equipped->formType == FormType::Weapon) {
            TESForm* associated = GetBaseObject()->unk70;
            associated = associated->formType == FormType::Weapon ? associated : nullptr;
            stillEquipped = equipped == associated;
        }

        if (!stillEquipped) {
            ActorHandle casterHandle = caster;
            target->DispelEffect(spell, casterHandle);
        }
    }

    unkB1 = false;
}
