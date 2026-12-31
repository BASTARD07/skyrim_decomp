// Source exposure: mixed (the pinned image listing; the in-repo movement prefix layout for the base order, community declarations and CrashLogger PDB names through skyrim/ai/movement/IMovementInterface.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult: EXE_RTTI
// MovementAgent::refCount, MovementAgent::state, IMovementPlayIdleResult::DecRef: GUESS(low)
#pragma once

#include "IMovementPlannerAgent.h"
#include "IMovementSetPathFollowing.h"

#include <cstdint>

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    volatile std::uint32_t refCount;  // 08
    void*                  state;     // 10
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();   // 00
    virtual std::uint32_t DecRef() = 0;  // 01
};

// The idle-result interface sits at 0x38, so its override reaches the shared count at this - 0x30.
class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult       // 38
{
public:
    std::uint32_t DecRef() override;  // compared: 0x11d1f90
};
