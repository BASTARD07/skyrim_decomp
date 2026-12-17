// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PooledState, PooledState::GetKind, PooledState::Slot00, PooledState::Slot01, PooledState::Slot02, PooledState::Slot03, PooledState::Slot04, StatePool, StatePool::Slot00, StatePool::Slot01, StatePool::Give, StatePools, StatePools::Get45adc0, StatePools::Find45d070, Part454360, Part454360::unk00: GUESS(low) STANDIN
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureAcquireExecState: EXE_RTTI; class names as the image's type descriptors give them; bases that show nothing here may be left out
// BGSProcedureAcquireExecState::unk08, BGSProcedureAcquireExecState::unk18, BGSProcedureAcquireExecState::unk20, BGSProcedureAcquireExecState::unk28, BGSProcedureAcquireExecState::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureAcquireExecState;

class IProcedureTreeExecState;

template <class, class>
class BGSTypedItem;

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
class Part454360
{
public:
    ~Part454360();  // callee at 0x454360

    std::uint64_t unk00;  // 00
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureAcquireExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureAcquireExecState : public BGSTypedItem<BGSProcedureAcquireExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureAcquireExecState();

    std::uint8_t unk08[0x10];  // 08
    std::uint64_t unk18;  // 18
    PooledState* unk20;  // 20
    Part454360 unk28;  // 28
    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(BGSProcedureAcquireExecState) == 0x48, "the size the deleting destructor frees");
