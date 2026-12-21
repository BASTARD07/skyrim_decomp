// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentActorState, MovementAgentActorState::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementActorStateHost, UnregisterInterface, ActorStateRefObject, ActorStateSmartPtr, MovementAgentBase, MovementActorInterface18, ActorStateInterfaceBase, MovementActorInterface20, MovementActorInterface28, gActorStateInterfaceA, gActorStateInterfaceB, stateHost, refObj, refCount, ptr, Slot00, Slot01, Slot02, Slot03, unk08, unk30, unk58, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint64_t gActorStateInterfaceA;
extern std::uint64_t gActorStateInterfaceB;

class MovementActorStateHost
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void UnregisterInterface(const std::uint64_t* name);  // 0x20
};

class ActorStateRefObject
{
public:
    virtual ~ActorStateRefObject();

    long refCount;
};
static_assert(offsetof(ActorStateRefObject, refCount) == 0x08, "ActorStateRefObject::refCount offset");

struct ActorStateSmartPtr
{
    ~ActorStateSmartPtr()
    {
        ActorStateRefObject* value = ptr;
        if (value) {
            // Atomically decrement intrusive reference count before deleting.
            // volatile: required by MSVC _InterlockedExchangeAdd parameter type.
            if (_InterlockedExchangeAdd(static_cast<volatile long*>(&value->refCount), -1) == 1) {
                delete value;
            }
        }
    }

    ActorStateRefObject* ptr;
};
static_assert(sizeof(ActorStateSmartPtr) == 0x08, "ActorStateSmartPtr size");

class MovementAgentBase
{
public:
    virtual ~MovementAgentBase();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(MovementAgentBase) == 0x18, "MovementAgentBase size");

class MovementActorInterface18
{
public:
    virtual ~MovementActorInterface18() = default;
};
static_assert(sizeof(MovementActorInterface18) == 0x08, "MovementActorInterface18 size");

class ActorStateInterfaceBase
{
public:
    virtual ~ActorStateInterfaceBase();
};
static_assert(sizeof(ActorStateInterfaceBase) == 0x08, "ActorStateInterfaceBase size");

class MovementActorInterface20 : public ActorStateInterfaceBase
{
public:
    ~MovementActorInterface20() override {}
};
static_assert(sizeof(MovementActorInterface20) == 0x08, "MovementActorInterface20 size");

class MovementActorInterface28 : public ActorStateInterfaceBase
{
public:
    ~MovementActorInterface28() override {}
};
static_assert(sizeof(MovementActorInterface28) == 0x08, "MovementActorInterface28 size");

class MovementAgentActorState
    : public MovementAgentBase
    , public MovementActorInterface18
    , public MovementActorInterface20
    , public MovementActorInterface28
{
public:
    ~MovementAgentActorState() override;  // deleting dtor compared: 0x11cafd0

    std::uint8_t unk30[0x20];
    MovementActorStateHost* stateHost;
    std::uint8_t unk58[0x08];
    ActorStateSmartPtr refObj;
    std::uint8_t unk68[0x10];
};
static_assert(offsetof(MovementAgentActorState, stateHost) == 0x50, "MovementAgentActorState::stateHost offset");
static_assert(offsetof(MovementAgentActorState, refObj) == 0x60, "MovementAgentActorState::refObj offset");
static_assert(sizeof(MovementAgentActorState) == 0x78, "MovementAgentActorState size");
