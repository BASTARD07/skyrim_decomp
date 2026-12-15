// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureHover, BGSProcedureHover::Function474830, BGSProcedureHover::Function45c070, ProcedureContext, ProcedureContext::unk00, ProcedureContext::state, ProcedureContext::unk10, ProcedureState, ProcedureState::unk00, ProcedureState::target, ProcedureState::HasReadyTarget, ProcedureTarget, ProcedureTarget::Slot00 to ProcedureTarget::Slot18, a_context, a_unused, a_target, state: GUESS(low)
// Unlock496600, Unlock496600::Function496600: GUESS(low) STANDIN; the names of the matched callee's own unit
#pragma once

#include <cstddef>
#include <cstdint>

// Something the procedure acts on; slot 18 answers whether it is ready.
class ProcedureTarget
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual bool Slot18();  // 18
};

struct ProcedureState
{
    // Returns whether a target is set and reports itself ready.
    bool HasReadyTarget() const { return target && target->Slot18(); }

    std::uint64_t    unk00;   // 00
    ProcedureTarget* target;  // 08
};

// The procedure's call context; the matched callee's unit names it Unlock496600.
class Unlock496600
{
public:
    // Marks the step as finished.
    void Function496600();

    std::uint64_t   unk00;  // 00
    ProcedureState* state;  // 08
};
static_assert(0x08 == offsetof(Unlock496600, state), "the state pointer sits at 08");

class BGSProcedureHover
{
public:
    // guess: looks a target up for the procedure and stores it through a_target.
    void Function45c070(Unlock496600* a_context, void* a_unused, ProcedureTarget** a_target);

    // Finds a target when none is ready, and marks the step finished when there still is none.
    void Function474830(Unlock496600* a_context);
};
