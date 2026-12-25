// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_b_o2.cpp:137 (the unnamed Fallout 4 counterpart; opened after the draft, nothing was taken from it)
// DisarmEffect, StaggerEffect, ActiveEffect, ActiveEffect::caster, ActiveEffect::target, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, DisarmEffect::Update, MagicTarget, TESObjectREFR, a_delta, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Actor::GetHandle, ActorState2, actorState2, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetHandle is matched to its callee by behaviour
// ActorHandle, TaskQueueInterface, TaskQueueInterface::GetSingleton, a_target, a_caster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); QueueActorDisarm takes non-const handles there
// MagicTarget::GetTargetAsActor, ActiveEffect::Dispel, TaskQueueInterface::QueueActorDisarm: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::GetMagicTarget, Actor::IsStaggered, ActorHandle::nativeHandle, g_taskQueueInterface3242650, unk000, unk08, unk38, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class ActorHandle
{
public:
    // An empty handle.
    ActorHandle() : nativeHandle(0) {}

    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(ActorHandle) == 0x4, "ActorHandle size");

struct ActorState2
{
    std::uint32_t talkingToPlayer : 1;  // 0:00
    std::uint32_t forceRun : 1;         // 0:01
    std::uint32_t forceSneak : 1;       // 0:02
    std::uint32_t headTracking : 1;     // 0:03
    std::uint32_t reanimating : 1;      // 0:04
    std::uint32_t weaponState : 3;      // 0:05
    std::uint32_t wantBlocking : 1;     // 0:08
    std::uint32_t flightBlocked : 1;    // 0:09
    std::uint32_t recoil : 2;           // 0:10
    std::uint32_t allowFlying : 1;      // 0:12
    std::uint32_t staggered : 1;        // 0:13
    std::uint32_t unk14 : 18;           // 0:14
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

// Partial view.
class Actor
{
public:
    ActorHandle GetHandle();  // callee at 0x687400, declared only

    // True while the actor's staggered bit is set.
    bool IsStaggered() const { return actorState2.staggered; }

    std::uint8_t unk000[0xCC];  // 000
    ActorState2  actorState2;   // 0CC
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "actorState2 offset");

class MagicTarget
{
public:
    Actor* GetTargetAsActor();  // callee at 0x5d26e0, declared only
};

class TaskQueueInterface
{
public:
    // The one task queue.
    static TaskQueueInterface* GetSingleton();

    void QueueActorDisarm(const ActorHandle& a_target, const ActorHandle& a_caster);  // callee at 0x6695d0, declared only
};

extern TaskQueueInterface* g_taskQueueInterface3242650;  // rva: 0x3242650

inline TaskQueueInterface* TaskQueueInterface::GetSingleton()
{
    return g_taskQueueInterface3242650;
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
