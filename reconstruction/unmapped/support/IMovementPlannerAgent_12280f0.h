// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementPlannerAgent, IMovementPlannerAgent::Func1_141112DC0, AgentLock12280f0, AgentLock12280f0::AcquireCE32D0, AgentLock12280f0::ReleaseCE3520, ScopedAgentLock12280f0, ScopedAgentLock12280f0::ScopedAgentLock12280f0, ScopedAgentLock12280f0::~ScopedAgentLock12280f0, ScopedAgentLock12280f0::lock, AgentPrimary12280f0, AgentPrimary12280f0::Dispatch1228EB0, AgentPrimary12280f0::unk08, AgentCombined12280f0, IMovementPlannerAgent::unk08, IMovementPlannerAgent::state20, IMovementPlannerAgent::unk24, IMovementPlannerAgent::lock88, a_lock, a_arg1, a_arg2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AgentLock12280f0
{
    void AcquireCE32D0();
    void ReleaseCE3520();
};

class ScopedAgentLock12280f0
{
public:
    explicit ScopedAgentLock12280f0(AgentLock12280f0* a_lock)
        : lock(a_lock)
    {
        lock->AcquireCE32D0();
    }

    ~ScopedAgentLock12280f0()
    {
        if (lock) {
            lock->ReleaseCE3520();
        }
    }

    AgentLock12280f0* lock;  // 00
};

class AgentPrimary12280f0
{
public:
    virtual ~AgentPrimary12280f0();
    void Dispatch1228EB0(void* a_arg1, void* a_arg2);

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(AgentPrimary12280f0) == 0x18, "AgentPrimary12280f0 size");

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();
    void Func1_141112DC0(void* a_arg1, void* a_arg2);  // compared: 0x12280f0

    std::uint8_t unk08[0x18];  // 08
    std::uint32_t state20;     // 20
    std::uint8_t unk24[0x64];  // 24
    AgentLock12280f0 lock88;   // 88
};
static_assert(offsetof(IMovementPlannerAgent, state20) == 0x20, "state20 offset");
static_assert(offsetof(IMovementPlannerAgent, lock88) == 0x88, "lock88 offset");

class AgentCombined12280f0 : public AgentPrimary12280f0, public IMovementPlannerAgent
{
};
static_assert(offsetof(AgentCombined12280f0, state20) == 0x38, "combined state20 offset");
