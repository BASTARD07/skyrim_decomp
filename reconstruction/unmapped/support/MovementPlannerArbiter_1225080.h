// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerArbiter: EXE_RTTI
// MovementPlannerArbiter::Func14_14110FE10: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementArbiterVisitor, MovementPlannerArbiter::field20, field24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementArbiterVisitor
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
    virtual void Slot10(void* a_data);
};

class MovementPlannerArbiter
{
public:
    void Func14_14110FE10(MovementArbiterVisitor* a_visitor);  // compared: 0x1225080

    uint8_t unk00[0x20];
    uint32_t field20;
    uint8_t field24;
};

static_assert(offsetof(MovementPlannerArbiter, field20) == 0x20, "MovementPlannerArbiter::field20 offset");
static_assert(offsetof(MovementPlannerArbiter, field24) == 0x24, "MovementPlannerArbiter::field24 offset");
