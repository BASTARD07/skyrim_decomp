// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentDirectControl: CRASHLOGGER_PDB(59818@2026.10.24)
// PlannerBase_7a77b0, PlannerInterface_7a77b0, PlannerSub_7a77b0, PlannerVec3_7a77b0, g_defaultPlannerVec_7a77b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlannerVec3_7a77b0
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(sizeof(PlannerVec3_7a77b0) == 0x0C, "PlannerVec3_7a77b0 size");

struct PlannerVec4_7a77b0
{
    PlannerVec4_7a77b0()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
        , w(0.0f)
    {
    }

    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
    float w;  // 0x0C
};
static_assert(sizeof(PlannerVec4_7a77b0) == 0x10, "PlannerVec4_7a77b0 size");

extern float g_defaultPlannerX_7a77b0;  // rva: 0x331c458
extern float g_defaultPlannerY_7a77b0;  // rva: 0x331c45c
extern float g_defaultPlannerZ_7a77b0;  // rva: 0x331c460

struct PlannerSub_7a77b0
{
    PlannerSub_7a77b0();  // 0xce3230

    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(PlannerSub_7a77b0) == 0x08, "PlannerSub_7a77b0 size");

struct PlannerBase_7a77b0
{
    PlannerBase_7a77b0();           // 0x1226620
    virtual ~PlannerBase_7a77b0();  // 0x1226660

    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(PlannerBase_7a77b0) == 0x18, "PlannerBase_7a77b0 size");

struct PlannerInterface_7a77b0
{
    virtual void Slot00() = 0;  // 0x00
};
static_assert(sizeof(PlannerInterface_7a77b0) == 0x08, "PlannerInterface_7a77b0 size");

class MovementPlannerAgentDirectControl : public PlannerBase_7a77b0, public PlannerInterface_7a77b0
{
public:
    MovementPlannerAgentDirectControl();  // compared: 0x7a77b0

    void* ptr20;               // 0x20
    PlannerSub_7a77b0 sub28;   // 0x28
    PlannerVec4_7a77b0 vec30;  // 0x30
    PlannerVec3_7a77b0 vec40;  // 0x40
    std::uint32_t unk4C;       // 0x4C
};
static_assert(offsetof(MovementPlannerAgentDirectControl, ptr20) == 0x20, "ptr20 offset");
static_assert(offsetof(MovementPlannerAgentDirectControl, sub28) == 0x28, "sub28 offset");
static_assert(offsetof(MovementPlannerAgentDirectControl, vec30) == 0x30, "vec30 offset");
static_assert(offsetof(MovementPlannerAgentDirectControl, vec40) == 0x40, "vec40 offset");
