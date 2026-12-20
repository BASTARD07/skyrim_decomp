// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; through BGSLoadGameBuffer_637e70.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e17f0 ActorState::sub_14063C5F0
// Adapted bodies: none
#include "ActorState_6e17f0.h"
#include "../saveload/BGSLoadGameBuffer_637e70.h"

void ActorState::sub_14063C5F0(BGSLoadGameBuffer* a_buffer)
{
    std::uint16_t data;
    a_buffer->LoadDataEndian(&data, 2, 2);
    actorState1.unk00 = data;

    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState1.sitSleepState = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState1.flyState = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState1.lifeState = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState1.knockState = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState1.meleeAttackState = static_cast<std::uint8_t>(data);

    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.talkingToPlayer = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.forceRun = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.forceSneak = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.headTracking = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.reanimating = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.weaponState = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.wantBlocking = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.recoil = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.allowFlying = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.staggered = static_cast<std::uint8_t>(data);
    a_buffer->LoadDataEndian(&data, sizeof(std::uint8_t), sizeof(std::uint8_t));
    actorState2.flightBlocked = static_cast<std::uint8_t>(data);
}
