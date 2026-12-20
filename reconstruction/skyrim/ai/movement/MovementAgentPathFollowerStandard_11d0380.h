// Source exposure: mixed (the pinned image listing; image RTTI for the class names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgent, IPathFollowerState, PathFollowerStatePlayIdle: EXE_RTTI
// MovementAgentPathFollowerStandard::Function11d0380, MovementAgent::refCount, MovementAgent::state, idleResult, playIdleState, eState, pCurrentState, unk130: GUESS(low)
// BSTSmartPointer, IPathFollowerState::IncRef, IPathFollowerState::DecRef: GUESS(low); the release shape is the intrusive drop the listing shows
#pragma once

#include <cstdint>
#include <cstddef>

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
    virtual void Slot01();          // 01
    virtual void IncRef();          // 02
    virtual std::uint32_t DecRef();  // 03
};

// Holds one reference of the state and lets go of it when the scope ends.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* p = _ptr;
        if (p) {
            if (!p->DecRef()) {
                delete p;
            }
        }
    }

    T* _ptr;
};

class PathFollowerStatePlayIdle : public IPathFollowerState
{
public:
    void Init(void* a_arg, void* a_unk130, IPathFollowerState** a_state);

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(PathFollowerStatePlayIdle) == 0x58, "play-idle state");

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t refCount;  // 08
    void*         state;     // 10
};

class MovementAgentPathFollowerStandard : public MovementAgent
{
public:
    void Function11d0380(void* a_arg);  // compared: 0x11d0380

    std::uint8_t unk18[0x20];               // 18
    IPathFollowerState idleResult;         // 38
    std::uint8_t unk40[0x8];                // 40
    PathFollowerStatePlayIdle playIdleState;  // 48
    std::uint8_t unkA0[0x78];               // A0
    std::uint32_t eState;                  // 118
    std::uint8_t unk11C[0x14];              // 11C
    std::uint8_t unk130[0x18];              // 130
    IPathFollowerState* pCurrentState;     // 148
};
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x150, "members modelled up to the current-state pointer");
static_assert(offsetof(MovementAgentPathFollowerStandard, idleResult) == 0x38, "idle-result interface offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, playIdleState) == 0x48, "play-idle state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, eState) == 0x118, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, pCurrentState) == 0x148, "current-state pointer offset");
