// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureKeepAnEyeOn, BGSProcedureKeepAnEyeOn::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// KeepAnEyeOnTarget, KeepAnEyeOnActor, KeepAnEyeOnExecState, KeepAnEyeOnData, IsValidTarget, ResolveTarget, UpdateWatchState, CompleteKeepAnEyeOn, unk00, state, unk08, target, secondaryTarget, actor, execState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class KeepAnEyeOnTarget
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual bool IsValidTarget();  // vtable +0x90
};

struct KeepAnEyeOnActor
{
    std::uint8_t unk00[0x34];
    std::uint32_t state;
};
static_assert(offsetof(KeepAnEyeOnActor, state) == 0x34, "KeepAnEyeOnActor::state offset");

struct KeepAnEyeOnExecState
{
    std::uint8_t unk00[0x08];
    KeepAnEyeOnTarget* target;
    KeepAnEyeOnTarget* secondaryTarget;
};
static_assert(offsetof(KeepAnEyeOnExecState, target) == 0x08, "KeepAnEyeOnExecState::target offset");
static_assert(offsetof(KeepAnEyeOnExecState, secondaryTarget) == 0x10, "KeepAnEyeOnExecState::secondaryTarget offset");

struct KeepAnEyeOnData
{
    KeepAnEyeOnActor* actor;
    KeepAnEyeOnExecState* execState;
};
static_assert(offsetof(KeepAnEyeOnData, actor) == 0x00, "KeepAnEyeOnData::actor offset");
static_assert(offsetof(KeepAnEyeOnData, execState) == 0x08, "KeepAnEyeOnData::execState offset");

void CompleteKeepAnEyeOn(KeepAnEyeOnData* data);

class BGSProcedureKeepAnEyeOn
{
public:
    void ResolveTarget(KeepAnEyeOnData* data, std::uint32_t slot, KeepAnEyeOnTarget** outTarget);
    void UpdateWatchState(KeepAnEyeOnData* data);
    void Process(KeepAnEyeOnData* data);  // compared: 0x475d80
};
