// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the first cited sibling body, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_9_f2.cpp:192
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/taskqueueinterface.cpp:1612 (the function of the same name, which packs only three arguments; nothing was adapted from it)
// TaskQueueInterface, Actor, AIProcess, RE::ActorHandle, NiPoint3, x, y, z, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueueActorKill, GetKillQueued, SetKillQueued, GetHandle, BSUntypedPointerHandle::iHandle (a member of ActorHandle here), GetDeathForce, GetDeathForceDirection, DISMEMBER_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPackedTaskArg, uiValue, fValue, bValue, pValue, BSPackedTask, uiType, kArgs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apActor, afDamage, apDismemberData, abSendEvent, abRagdollInstant, task, fForce, kDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_rhs: GUESS(low); the parameter of the member-wise copy constructor of NiPoint3, as in the merged unit bsaudio/BSXAudio2AudioListener_cd8b90.h
// QueueTask, a_task, a_queued, kActorKillTask, kDefaultDeathForce, unk000: GUESS(low); the callees at 0x6ff1e0 and 0x6ff250 are merged as AIProcess::Function6ff1e0 and Function6ff250
#pragma once

#include <cstddef>
#include <cstdint>

struct DISMEMBER_DATA;

struct NiPoint3
{
    // Copies the three components.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class ActorHandle
{
public:
    ActorHandle();

    std::uint32_t iHandle;  // 0
};

// Partial view: only the calls the compared function makes.
class AIProcess
{
public:
    float           GetDeathForce();           // 0x6ff1e0
    const NiPoint3& GetDeathForceDirection();  // 0x6ff250
};

// Partial view: the virtual table and the base classes are not declared.
class Actor
{
public:
    ActorHandle GetHandle();                   // 0x2f60c0
    bool        GetKillQueued() const;         // 0x677c40
    void        SetKillQueued(bool a_queued);  // 0x677c70

    std::uint8_t unk000[0xF8];    // 000
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// One packed argument; every argument takes eight bytes.
union BSPackedTaskArg
{
    std::uint32_t uiValue;
    float         fValue;
    bool          bValue;
    void*         pValue;
};

struct BSPackedTask
{
    std::uint32_t   uiType;     // 00
    BSPackedTaskArg kArgs[15];  // 08
};
static_assert(sizeof(BSPackedTask) == 0x80, "BSPackedTask size");

class TaskQueueInterface
{
public:
    void QueueActorKill(Actor* apActor, float afDamage, DISMEMBER_DATA* apDismemberData, bool abSendEvent, bool abRagdollInstant);  // compared: 0x668030
    void QueueTask(const BSPackedTask& a_task);  // 0x66bfc0
};
