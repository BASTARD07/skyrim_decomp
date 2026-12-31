// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ActiveEffect, ActiveEffect::Finish, ActiveEffect::caster, ActiveEffect::target, ActiveEffect::GetMagnitude, a_caster, a_target, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 15 of RE/A/ActiveEffect.h, slots 1E and 1F of RE/V/ValueModifierEffect.h, caster at 0x34 and target at 0x50 as in RE/A/ActiveEffect.h
// ActiveEffect::Slot00 to ActiveEffect::Slot14, ActiveEffect::Slot16 to ActiveEffect::Slot18, ValueModifierEffect::Slot19 to ValueModifierEffect::Slot1D, ActiveEffect::unk08, ActiveEffect::unk38: STANDIN GUESS(low); for the draft of this unit
// MagicTarget::GetOwnerActor: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); for the draft of this unit, as in skyrim_shared/magic/MagicTarget_5d26e0.h
// MagicTarget::GetOwnerActor: CRASHLOGGER_PDB(59818@2026.10.24); through bsscript/Actor_6c5220.h
// MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ActorRefPtr: STANDIN GUESS(low); alias for CasterPointer in skyrim/magic/ActiveEffect_5bd8f0.h
// RefPtr17ebe0, RefPtr: STANDIN GUESS(low); for the draft of this unit
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "ValueModifierEffect_5e7000.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");
using ActorRefPtr = CasterPointer;

static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
