// Source exposure: mixed (community declarations, CrashLogger PDB names through the beam header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::get, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/BSPointerHandleSmartPointer.h
// ObjectRefHandlePtr: STANDIN GUESS(low); from skyrim_shared/refs/BSPointerHandleSmartPointer.h
// FlameProjectile: EXE_RTTI
// FlameProjectile::ShouldUseDesiredTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0xC1, declared here as a plain member
// Projectile, Projectile::shooter, Projectile::flags, Projectile::Flags, Projectile::Flags::kUseOrigin, VATS, VATS::VATSMode, VATS::VATS_MODE, VATS::VATS_MODE::kKillCam, TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shooter and flags are at 0x128 and 0x1D4
// VATS::unk48, VATS::unk50: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); typed here as the projectiles the kill camera follows, which the compared code compares against
// g_vats31a5720, g_actor31df300, VATS::unk00, VATS::unk24: GUESS(low)
// TESForm::unk08, Projectile::unk30, Projectile::unk12C, Projectile::unk1D8: GUESS(low)
#pragma once

#include "BeamProjectile_7e0630.h"

class FlameProjectile : public Projectile
{
public:
    bool ShouldUseDesiredTarget();
};
