// Source exposure: mixed (community declarations, project reconstructions and drafts, 2013 Skyrim map names, and the pinned image listing).
// Code origin: declarations follow PlayerCharacter_75eb40.h, PlayerCharacter_75aec0.h and the bases in CommandEffect_5c4900.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESObjectREFR: STANDIN EXE_RTTI
// PlayerCharacter::GetAssumedIdentity: SYMBOLS(tesv-2013-map)
// PlayerCharacter::assumedIdentity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::ResolveHandle75adf0, PlayerTargetLock: GUESS(low); names describe the handle lookup and temporary ownership
// PlayerCharacter::unk8A4, unk30To8A4, unk8A8: GUESS(low); names based on offsets, following PlayerCharacter_75eb40.h for the actor handle
// BSPointerHandle, BSHandleRefObject, NiPointer, BSPointerHandleLock, HandleManager18ff80: from the shared headers, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLock.h"
#include "skyrim_shared/refs/HandleManager18ff80.h"
#include "../forms/TESForm.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using PlayerTargetLock = BSPointerHandleLock<HandleManager18ff80<Actor>>;

// The handle at 0x8A4 also appears in the player menu event handler (0x75eb40).
class PlayerCharacter : public Actor
{
public:
    Actor* ResolveHandle75adf0();
    Actor* GetAssumedIdentity() const;

    std::uint8_t           unk30To8A4[0x874]; // 30
    BSPointerHandle<Actor> unk8A4;            // 8A4
    std::uint8_t           unk8A8[0x264];     // 8A8
    BSPointerHandle<Actor> assumedIdentity;    // B0C
};
static_assert(offsetof(PlayerCharacter, unk8A4) == 0x8A4, "player target handle offset");
static_assert(offsetof(PlayerCharacter, assumedIdentity) == 0xB0C, "assumed identity handle offset");
