// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; stand-in classes expose only what the function touches.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureLock, BGSProcedureLock::InitActorLocation, BGSProcedureLock::Vslot0 to BGSProcedureLock::Vslot8, BGSProcedureLock::Rerun, ProcedureTarget, ProcedureTarget::Vslot0 to ProcedureTarget::Vslot17, ProcedureTarget::IsReady, ProcedureHolder, ProcedureHolder::unk00, ProcedureHolder::target, ProcedureHolder::HasReadyTarget, ProcedureTask, ProcedureTask::unk00, ProcedureTask::holder, ProcedureResult, ProcedureResult::SetTarget, ProcedureResult::unk00, ProcedureResult::unk1C, kFlagSet: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the held object: virtual table slots up to the readiness check.
class ProcedureTarget
{
public:
    virtual void Vslot0();
    virtual void Vslot1();
    virtual void Vslot2();
    virtual void Vslot3();
    virtual void Vslot4();
    virtual void Vslot5();
    virtual void Vslot6();
    virtual void Vslot7();
    virtual void Vslot8();
    virtual void Vslot9();
    virtual void Vslot10();
    virtual void Vslot11();
    virtual void Vslot12();
    virtual void Vslot13();
    virtual void Vslot14();
    virtual void Vslot15();
    virtual void Vslot16();
    virtual void Vslot17();
    virtual bool IsReady();  // 12
};

// Stand-in for the object holding the target pointer.
class ProcedureHolder
{
public:
    std::uint8_t unk00[0x8];  // 00
    ProcedureTarget* target;  // 08

    // True when a target is held and reports ready.
    bool HasReadyTarget() const
    {
        return target && target->IsReady();
    }
};
static_assert(offsetof(ProcedureHolder, target) == 0x8, "target offset");

// Stand-in for the task passed in; only the holder pointer is modelled.
class ProcedureTask
{
public:
    std::uint8_t unk00[0x8];  // 00
    ProcedureHolder* holder;  // 08
};
static_assert(offsetof(ProcedureTask, holder) == 0x8, "holder offset");

// Stand-in for the output object that receives the target.
class ProcedureResult
{
public:
    // guess: stores the target.
    void SetTarget(ProcedureTarget* a_target);
    std::uint8_t unk00[0x1C];  // 00
    std::uint8_t unk1C;  // 1C
};

constexpr std::uint8_t kFlagSet = 1;

class BGSProcedureLock
{
public:
    virtual void Vslot0();
    virtual void Vslot1();
    virtual void Vslot2();
    virtual void Vslot3();
    virtual void Vslot4();
    virtual void Vslot5();
    virtual void Vslot6();
    virtual void Vslot7();
    virtual void Vslot8();
    virtual void Rerun(ProcedureTask* a_task);  // 09
    void InitActorLocation(ProcedureTask* a_task, ProcedureResult* a_result);  // compared: 0x476a00
};
