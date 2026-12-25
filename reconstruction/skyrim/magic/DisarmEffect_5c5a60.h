// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_b_o2.cpp:137 (the unnamed Fallout 4 counterpart; opened after the draft, nothing was taken from it)
// DisarmEffect, StaggerEffect, ActiveEffect, ActiveEffect::caster, ActiveEffect::target, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, DisarmEffect::Update, a_delta, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::GetSingleton, a_target, a_caster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); QueueActorDisarm takes non-const handles there
// ActiveEffect::Dispel, TaskQueueInterface::QueueActorDisarm: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::GetMagicTarget, ActiveEffect::GetCasterHandle, g_taskQueue3242650, unk08, unk38, unk58: GUESS(low)
// Actor, ActorHandle, MagicTarget, TESObjectREFR: declared and labelled in skyrim_shared/actors/Actor_675110.h and the headers it includes
// TaskQueueInterface: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_675110.h"

class TaskQueueInterface
{
public:
    // The one task queue.
    static TaskQueueInterface* GetSingleton();

    void QueueActorDisarm(const ActorHandle& a_target, const ActorHandle& a_caster);  // callee at 0x6695d0, declared only
};

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650

inline TaskQueueInterface* TaskQueueInterface::GetSingleton()
{
    return g_taskQueue3242650;
}

// Partial view: the virtual functions after Update are left out.
class ActiveEffect
{
public:
    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void           OnAdd(MagicTarget* a_target);                            // 01
    virtual void           OnRemove();                                              // 02
    virtual TESObjectREFR* GetVisualsTarget();                                      // 03
    virtual void           Update(float a_delta);                                   // 04

    // The actor that cast the effect.
    ActorHandle GetCasterHandle() const { return caster; }

    // The target the effect works on.
    MagicTarget* GetMagicTarget() const { return target; }

    void Dispel(bool a_force);  // callee at 0x5bb3b0, declared only

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x18];  // 38
    MagicTarget* target;       // 50
    std::uint8_t unk58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "caster offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class StaggerEffect : public ActiveEffect
{
};

class DisarmEffect : public StaggerEffect
{
public:
    void Update(float a_delta) override;  // 04; compared: 0x5c5a60
};
static_assert(sizeof(DisarmEffect) == 0x90, "DisarmEffect size");
