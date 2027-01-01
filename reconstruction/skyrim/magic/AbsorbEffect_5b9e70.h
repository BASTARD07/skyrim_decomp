// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AbsorbEffect, AbsorbEffect::ModifyOnStart, ValueModifierEffect, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ModifyActorValue, ActiveEffect, ActiveEffect::caster, ActiveEffect::GetMagnitude, a_actor, a_value, a_actorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 1B and 20 of RE/V/ValueModifierEffect.h, caster at 0x34 as in RE/A/ActiveEffect.h
// ActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ActiveEffect::Slot00 to ActiveEffect::Slot18, ValueModifierEffect::Slot19, ValueModifierEffect::Slot1A, ValueModifierEffect::Slot1C to ValueModifierEffect::Slot1F, ActiveEffect::unk08: STANDIN GUESS(low); for the draft of this unit
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ActorRefPtr: STANDIN GUESS(low); alias for CasterPointer in skyrim/magic/ActiveEffect_5bd8f0.h
// RefPtr17ebe0, RefPtr: STANDIN GUESS(low); for the draft of this unit
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ActorValue::kNone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include "ValueModifierEffect_5e7000.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");
using ActorRefPtr = CasterPointer;

static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");

class AbsorbEffect : public ValueModifierEffect
{
public:
    void ModifyOnStart() override;  // 1B
};
