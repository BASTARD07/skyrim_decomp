// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_: CRASHLOGGER_PDB(59818@2026.10.24)
// Func7_1407FCA20, CombatPathingRequest, FleeBlock20_8a48d0, FleeBlock16_8a48d0, Stream_8a48d0, Function8a7dd0, Function861130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FleeBlock20_8a48d0
{
    uint32_t field00;
    uint32_t field04;
    uint32_t field08;
    uint32_t field0C;
    uint64_t field10;

    void SaveTo(FleeBlock20_8a48d0* a_dst) const
    {
        a_dst->field00 = field00;
        a_dst->field04 = field04;
        a_dst->field08 = field08;
        a_dst->field0C = field0C;
        a_dst->field10 = field10;
    }
};

static_assert(sizeof(FleeBlock20_8a48d0) == 0x18, "FleeBlock20_8a48d0 size");

struct FleeBlock16_8a48d0
{
    uint32_t field00;
    uint32_t field04;
    uint32_t field08;
    uint32_t field0C;
};

static_assert(sizeof(FleeBlock16_8a48d0) == 0x10, "FleeBlock16_8a48d0 size");

uint32_t Function8a7dd0();
uint32_t Function861130();

class Stream_8a48d0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual FleeBlock20_8a48d0* Slot06(uint32_t a_id);
    virtual FleeBlock16_8a48d0* Slot07(uint32_t a_id);
};

class CombatPathingRequest
{
public:
    bool Slot7(Stream_8a48d0* a_stream);
};

class CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_
    : public CombatPathingRequest
{
public:
    bool Func7_1407FCA20(Stream_8a48d0* a_stream);  // compared: 0x8a48d0

    uint8_t unk00[0x118];
    FleeBlock20_8a48d0 data118;
    FleeBlock16_8a48d0 data130;
};

static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_, data118) == 0x118, "data118 offset");
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_, data130) == 0x130, "data130 offset");
