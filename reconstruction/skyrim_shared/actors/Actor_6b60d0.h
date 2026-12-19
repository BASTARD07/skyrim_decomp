// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IAnimationGraphManagerHolder::SetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_6b60d0, ActorBase_6b60d0, IAnimationGraphManagerHolder_6b60d0, AnimGraphManager_6b60d0, AnimGraphPtr_6b60d0, SaveLoadGame_6b60d0, AIProcess_6b60d0, EventDispatcher_6b60d0, Functor_6b60d0, g_saveLoadGame6b60d0, GetDispatcher, RegisterFunctor, DispatchEvent, SetAnimGraphManager, ptr, flags, actor, currentProcess, unk00, unk08, unk40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class AnimGraphManager_6b60d0;

struct AnimGraphPtr_6b60d0
{
    AnimGraphManager_6b60d0* ptr;  // 00
};

struct SaveLoadGame_6b60d0
{
    std::uint8_t unk00[0x340];  // 000
    std::uint32_t flags;        // 340
};
static_assert(offsetof(SaveLoadGame_6b60d0, flags) == 0x340, "flags offset mismatch");

extern SaveLoadGame_6b60d0* g_saveLoadGame6b60d0;

class AIProcess_6b60d0
{
public:
    bool SetAnimGraphManager(AnimGraphPtr_6b60d0& a_in);
};

class Actor_6b60d0;

class Functor_6b60d0
{
public:
    // Constructs the functor bound to a_actor.
    explicit Functor_6b60d0(Actor_6b60d0* a_actor)
        : actor(a_actor)
    {
    }

    // Virtual destructor matching the runtime vtable slot.
    virtual ~Functor_6b60d0()
    {
    }

    Actor_6b60d0* actor;  // 08
};
static_assert(offsetof(Functor_6b60d0, actor) == 0x08, "actor offset mismatch");

class EventDispatcher_6b60d0
{
public:
    static EventDispatcher_6b60d0* GetDispatcher();
    void RegisterFunctor(AnimGraphManager_6b60d0* a_mgr, bool a_flag, Functor_6b60d0* a_functor);
};

void DispatchEvent(Actor_6b60d0* a_actor, const std::uint32_t* a_event, AnimGraphManager_6b60d0* a_mgr,
                   std::uint32_t a_count, Functor_6b60d0* a_functor);

class ActorBase_6b60d0
{
public:
    virtual ~ActorBase_6b60d0();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(ActorBase_6b60d0) == 0x38, "ActorBase_6b60d0 size mismatch");

class IAnimationGraphManagerHolder_6b60d0
{
public:
    virtual ~IAnimationGraphManagerHolder_6b60d0();
    virtual bool SetAnimationGraphManagerImpl(AnimGraphPtr_6b60d0& a_in);
};
static_assert(sizeof(IAnimationGraphManagerHolder_6b60d0) == 0x08, "IAnimationGraphManagerHolder_6b60d0 size mismatch");

class Actor_6b60d0 : public ActorBase_6b60d0, public IAnimationGraphManagerHolder_6b60d0
{
public:
    bool SetAnimationGraphManagerImpl(AnimGraphPtr_6b60d0& a_in) override;

    std::uint8_t unk40[0xb8];          // 040
    AIProcess_6b60d0* currentProcess;  // 0F8
};
static_assert(offsetof(Actor_6b60d0, currentProcess) == 0xf8, "currentProcess offset mismatch");
