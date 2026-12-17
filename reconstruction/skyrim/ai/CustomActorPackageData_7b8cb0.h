// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PooledState, PooledState::GetKind, PooledState::Slot00, PooledState::Slot01, PooledState::Slot02, PooledState::Slot03, PooledState::Slot04, StatePool, StatePool::Slot00, StatePool::Slot01, StatePool::Give, StatePools, StatePools::Get45adc0, StatePools::Find45d070, Part44b580, Part44b580::unk00: GUESS(low) STANDIN
// ActorPackageData, CustomActorPackageData: EXE_RTTI; class names as the image's type descriptors give them; bases that show nothing here may be left out
// CustomActorPackageData::unk08, CustomActorPackageData::unk10, CustomActorPackageData::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// An execution state that goes back to the pool its kind came from; only the slot that names the kind is known.
class PooledState
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual std::uint64_t GetKind();  // 05
};

class StatePool
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Give(PooledState* a_state);  // 02
};

// Every pool, looked up by kind.
class StatePools
{
public:
    static StatePools* Get45adc0();              // callee at 0x45adc0
    StatePool* Find45d070(std::uint64_t a_kind);  // callee at 0x45d070
};

// A member destroyed out of line; only its first word is declared.
class Part44b580
{
public:
    ~Part44b580();  // callee at 0x44b580

    std::uint64_t unk00;  // 00
};

class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // callee at 0x6e0fe0
};

class CustomActorPackageData : public ActorPackageData
{
public:
    virtual ~CustomActorPackageData();

    Part44b580 unk08;  // 08
    std::uint8_t unk10[0x10];  // 10
    PooledState* unk20;  // 20
};
static_assert(sizeof(CustomActorPackageData) == 0x28, "the size the deleting destructor frees");
