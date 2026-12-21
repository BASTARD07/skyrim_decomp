// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ParalysisEffect, ParalysisEffect::Func20_14055AA60, AIProcess_5d9c60, Actor_5d9c60, ActorVtbl_5d9c60, MagicTarget_5d9c60, TaskQueueInterface_5d9c60, gTaskQueue_5d9c60, ValueModifierEffect_Start, Function6e49e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor_5d9c60;

class AIProcess_5d9c60
{
public:
    void KnockParalyze(Actor_5d9c60* a_actor);
};

struct ActorVtbl_5d9c60
{
    std::uint8_t unk00[0x278];                         // 000
    void (*finishParalyze)(Actor_5d9c60* a_actor);     // 278
    std::uint8_t unk280[0x248];                        // 280
    bool (*isDead)(Actor_5d9c60* a_actor, bool a_arg); // 4C8
};
static_assert(offsetof(ActorVtbl_5d9c60, finishParalyze) == 0x278, "finishParalyze offset");
static_assert(offsetof(ActorVtbl_5d9c60, isDead) == 0x4C8, "isDead offset");

class Actor_5d9c60
{
public:
    const ActorVtbl_5d9c60* vtbl;      // 00
    std::uint8_t unk08[0xF0];          // 08
    AIProcess_5d9c60* currentProcess;  // F8
};
static_assert(offsetof(Actor_5d9c60, currentProcess) == 0xF8, "currentProcess offset");

class MagicTarget_5d9c60
{
public:
    Actor_5d9c60* GetOwnerActor();
};

class TaskQueueInterface_5d9c60
{
public:
    void QueueActorKnockParalyze(Actor_5d9c60* a_actor);
};

extern TaskQueueInterface_5d9c60* gTaskQueue_5d9c60;

class ParalysisEffect;
void ValueModifierEffect_Start(ParalysisEffect* a_self);
bool Function6e49e0();

class ParalysisEffect
{
public:
    void Func20_14055AA60();  // compared: 0x5d9c60

    std::uint8_t unk00[0x50];    // 00
    MagicTarget_5d9c60* target;  // 50
};
static_assert(offsetof(ParalysisEffect, target) == 0x50, "ParalysisEffect::target offset");
