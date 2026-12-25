// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; CombatTargetSelectorStandard::SelectTarget resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_2_f4.cpp:569
// CombatTargetSelectorStandard, CombatTargetSelector, CombatObject: EXE_RTTI
// AITimer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, CombatController::combatGroup, CombatGroup, Setting, Setting::data, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiRefObject::refCount, NiRefObject::unk0C, target, unk1C, unk20, unk28: GUESS(low); the names of the merged unit CombatTargetSelectorStandard_862200.h
// controller, GetCombatGroup, AITimer::Start, a_now, a_seconds, Setting::Slot01, g_clock324430c, Function81cce0: GUESS(low)
// a_actor, a_buffer, a_group, Slot05: GUESS(low)
// CombatTargetSelector::SelectTarget, CombatTargetSelectorStandard::SelectTarget, CombatTargetSelectorStandard::FindBestTarget, fCombatTargetSelectorSwitchedUpdateTime, fCombatTargetSelectorUpdateTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject: STANDIN EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/HandleManager18ff80_442be0.h"

extern float g_clock324430c;

// A named number the game can read from its settings.
class Setting
{
public:
    virtual ~Setting();  // 00
    virtual void Slot01();  // 01

    float       data;   // 08
    const char* name;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting fCombatTargetSelectorSwitchedUpdateTime;  // rva: 0x20a16e8
extern Setting fCombatTargetSelectorUpdateTime;  // rva: 0x20a16d0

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

class CombatGroup;

bool Function81cce0(CombatGroup* a_group, Actor* a_actor);  // callee: 0x81cce0

class CombatController
{
public:
    // The group this controller belongs to.
    CombatGroup* GetCombatGroup() const { return combatGroup; }

    CombatGroup* combatGroup;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;       // 02
    virtual void          SaveGame(void* a_buffer);  // 03
    virtual void          LoadGame(void* a_buffer);  // 04
};

class CombatTargetSelector : public CombatObject
{
public:
    virtual void        Slot05();            // 05
    virtual ActorHandle SelectTarget() = 0;  // 06

    CombatController* controller;  // 10
    ActorHandle       target;      // 18
    std::uint32_t     unk1C;       // 1C
    std::uint32_t     unk20;       // 20
};

class CombatTargetSelectorStandard : public CombatTargetSelector
{
public:
    ActorHandle SelectTarget() override;  // 06, compared: 0x862040
    ActorHandle FindBestTarget();  // callee: 0x8622e0

    AITimer unk28;  // 28
};
static_assert(offsetof(CombatTargetSelectorStandard, target) == 0x18, "CombatTargetSelectorStandard::target offset");
static_assert(offsetof(CombatTargetSelectorStandard, unk28) == 0x28, "CombatTargetSelectorStandard::unk28 offset");
