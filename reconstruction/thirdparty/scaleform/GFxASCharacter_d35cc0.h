// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the CrashLogger layouts; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GASObject, GASObjectInterface: EXE_RTTI
// GFxASCharacter::GASObjectInterface_Func18, GRefCountBaseGC, GRefCountBaseGC::refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacter::GetScriptObject, GFxCharacter::Slot01 to Slot3F, GFxCharacter::GetBoundScriptObject, GASObjectInterface::Slot01 through Slot04, Slot06, Slot09 through Slot11, GRefCountBaseGC::Slot00, GRefCountBaseGC::AddRef, GRefCountBaseGC::Release, GRefCountBaseGC::ReleaseInternal, GRefCountBaseGC::unk14, GFxCharacter::unk08, GFxCharacter::unk24: GUESS(low)
// GFxCharacter::resourceID, ::createdFrame, ::parentClip, ::colorTransform, ::matrix, GFxCharacter::unk70, ::unk78, ::unk80, ::unk88, ::unk8C, ::unk90, ::unk94, ::unk96, GFxSprite, GASObjectInterface::unk08, GASObjectInterface::__proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); resourceID is a plain id word, colorTransform and matrix plain float arrays of the same byte sizes as the NG types; the interface members follow the merged reconstruction/thirdparty/scaleform/GASObject.h
// GRefCountBaseGC::unk08, GRefCountBaseGC::unk18, GASObject::unk38, ::unk40, ::unk48, ::unk50, ::unk58, ::unk60: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. GRefCountBaseGC::AddRef and Release are in thirdparty/scaleform/GFxCharacter_d331d0.h.
#pragma once

#include "GFxASCharacter_d39da0.h"
