// Source exposure: mixed (CrashLogger PDB class name; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTravel, BGSProcedureTravelExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// TravelMovementData, TravelProcedureContext, TravelOutput, g_travelDistanceThreshold, FillTravelOutput, InitTravel, SetMovementData, GetDistance, IsWithinRange, HasTarget, execState, movement, flag1C, unk00, unk08, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TravelMovementData
{
public:
    virtual ~TravelMovementData();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual float GetDistance();    // 0A (0x50)
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual bool IsWithinRange();   // 10 (0x80)
    virtual void Slot11();
    virtual bool HasTarget();       // 12 (0x90)
};

class BGSProcedureTravelExecState
{
public:
    std::uint8_t unk00[0x08];      // 00
    TravelMovementData* movement;  // 08
};
static_assert(offsetof(BGSProcedureTravelExecState, movement) == 0x08, "BGSProcedureTravelExecState::movement offset");

struct TravelProcedureContext
{
    std::uint8_t unk00[0x08];                // 00
    BGSProcedureTravelExecState* execState;  // 08
};
static_assert(offsetof(TravelProcedureContext, execState) == 0x08, "TravelProcedureContext::execState offset");

struct TravelOutput
{
    void SetMovementData(TravelMovementData* a_movement);

    std::uint8_t unk00[0x1C];  // 00
    bool flag1C;               // 1C
};
static_assert(offsetof(TravelOutput, flag1C) == 0x1C, "TravelOutput::flag1C offset");

extern float g_travelDistanceThreshold;

class BGSProcedureTravel
{
public:
    virtual ~BGSProcedureTravel();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void InitTravel(TravelProcedureContext* a_context);  // 09 (0x48)
    virtual void FillTravelOutput(TravelProcedureContext* a_context, TravelOutput* a_output);  // compared: 0x488150
};
