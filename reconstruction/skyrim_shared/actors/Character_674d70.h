// Source exposure: mixed (community headers, CrashLogger PDB names; compared functions from the pinned image, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, BGSScene: EXE_RTTI
// Character::Function674d70, BGSScene::Function3a8aa0, actor, context: GUESS(low)
// TESObjectREFR::GetCurrentScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Character::Function67de40, Character::Function6a55c0, Character::Function6a57e0, Character::Function6a5960, Character::Function6a5a40: GUESS(low)
// Character::Function6a5f80, Character::UpdateCachedRadius6a7910, Character::Function6aded0, Character::CountDownRegenDelay6c4c10: GUESS(low)
// Character::Function6746d0, Character::Function6794c0, Character::Function68ebb0, Character::Function69bb40: GUESS(low)
// Character::Function6a2350: GUESS(low)
#pragma once

#include "Actor_6d32c0.h"

class BGSScene
{
public:
    // Hands the actor and the caller's value to the scene. The value's meaning is unknown.
    bool Function3a8aa0(Actor* actor, void* context);
};

class Character : public Actor
{
public:
    bool Function674d70(void* context);
    void Function67de40();
    void Function6a55c0(void* a_arg1, float a_arg2, void* a_arg3);
    void Function6a57e0(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4, void* a_arg5);
    void Function6a5960(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4, float a_arg5, float a_arg6, void* a_arg7);
    void Function6a5a40(void* a_arg1, float a_arg2, float a_arg3, void* a_arg4);
    std::uint32_t Function6a5f80(float speed);
    float UpdateCachedRadius6a7910();
    void Function6aded0(bool a_value);
    bool CountDownRegenDelay6c4c10(ActorValue value, float elapsed);
    bool Function6746d0() const;
    bool Function6794c0(TESObjectREFR* a_target);
    void Function68ebb0(void* a_object, bool a_flag);
    void Function69bb40();
    bool Function6a2350(void* a_key, void* a_arg2, std::int32_t a_arg3);
};
