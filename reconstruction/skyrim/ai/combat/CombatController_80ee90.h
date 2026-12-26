// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the small members are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorHandle, AITimer::aiTimer, AITimer::timer, CombatObject::GetObjectType, CombatObject::LoadGame, CombatObject::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatObject: EXE_RTTI
// a_buffer, a_now, a_seconds, AITimer::Start, GetAttackerHandle, GetCombatGroup, unk08, g_clock324430c: GUESS(low)
// CombatController, CombatController::attackerHandle, CombatController::combatGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiRefObject_786350.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class CombatGroup;
using ActorHandle = BSPointerHandle<Actor>;

struct AITimer
{
    // Starts the timer at the given time for the given number of seconds.
    void Start(float a_now, float a_seconds)
    {
        timer = a_seconds;
        aiTimer = a_now;
    }

    float aiTimer;  // 00
    float timer;    // 04
};

// Partial view: what the areas and the target selectors read.
class CombatController
{
public:
    // The group this controller belongs to.
    CombatGroup* GetCombatGroup() const { return combatGroup; }
    // The handle of the actor this controller fights for.
    ActorHandle GetAttackerHandle() const { return attackerHandle; }

    CombatGroup* combatGroup;     // 00
    void*        unk08[4];        // 08
    ActorHandle  attackerHandle;  // 28
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");

extern float g_clock324430c;  // rva: 0x324430c; guess: the time that combat timers are measured in

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;       // 02
    virtual void          SaveGame(void* a_buffer);  // 03
    virtual void          LoadGame(void* a_buffer);  // 04
};
