// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original declarations of the classes the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// IMovementAgentDataTracker, IMovementPathManagerDataTracker, IMovementControllerDataTracker, MovementAgentNullTracker, MovementPathManagerNullTracker, MovementControllerNullDataTracker, BSTSingletonImplicit, IMovementPathManagerAgent, MovementPathManagerAgentReturnData: EXE_RTTI
// Agent, Data: GUESS(low)
#pragma once

// The singleton base adds no data; its functions are not declared.
template <class T>
class BSTSingletonImplicit
{
};

// The interfaces declare their destructor only. Their other virtuals, and the overrides in the null trackers
// below, are not declared.
template <class Agent, class Data>
class IMovementAgentDataTracker
{
public:
    virtual ~IMovementAgentDataTracker() {}
};

template <class Agent, class Data>
class MovementAgentNullTracker : public IMovementAgentDataTracker<Agent, Data>, public BSTSingletonImplicit<MovementAgentNullTracker<Agent, Data>>
{
};

struct IMovementPathManagerAgent;

class MovementPathManagerAgentReturnData
{
public:
    enum AGENT_RESULT : int;
};

class IMovementPathManagerDataTracker : public IMovementAgentDataTracker<IMovementPathManagerAgent, MovementPathManagerAgentReturnData::AGENT_RESULT>
{
};

class MovementPathManagerNullTracker : public IMovementPathManagerDataTracker, public BSTSingletonImplicit<MovementPathManagerNullTracker>
{
};

class IMovementControllerDataTracker
{
public:
    virtual ~IMovementControllerDataTracker() {}
};

class MovementControllerNullDataTracker : public IMovementControllerDataTracker, public BSTSingletonImplicit<MovementControllerNullDataTracker>
{
};
