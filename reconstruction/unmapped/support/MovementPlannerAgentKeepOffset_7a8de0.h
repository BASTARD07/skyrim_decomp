// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentKeepOffset, MovementPlannerAgentKeepOffset::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementPlannerAgentBase, MovementPlannerInterface18, MovementPlannerInterface20, MovementStateHost, UnregisterInterface, gKeepOffsetInterfaceName, stateHost, Slot00, Slot01, Slot02, Slot03, unk08, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint64_t gKeepOffsetInterfaceName;

class MovementStateHost
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void UnregisterInterface(const std::uint64_t* name);  // 0x20
};

class MovementPlannerAgentBase
{
public:
    virtual ~MovementPlannerAgentBase();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(MovementPlannerAgentBase) == 0x18, "MovementPlannerAgentBase size");

class MovementPlannerInterface18
{
public:
    virtual ~MovementPlannerInterface18() = default;
};
static_assert(sizeof(MovementPlannerInterface18) == 0x08, "MovementPlannerInterface18 size");

class MovementPlannerInterface20
{
public:
    virtual ~MovementPlannerInterface20();
};
static_assert(sizeof(MovementPlannerInterface20) == 0x08, "MovementPlannerInterface20 size");

class MovementPlannerAgentKeepOffset
    : public MovementPlannerAgentBase
    , public MovementPlannerInterface18
    , public MovementPlannerInterface20
{
public:
    ~MovementPlannerAgentKeepOffset() override;  // deleting dtor compared: 0x7a8de0

    MovementStateHost* stateHost;
    std::uint8_t unk30[0x30];
};
static_assert(offsetof(MovementPlannerAgentKeepOffset, stateHost) == 0x28, "MovementPlannerAgentKeepOffset::stateHost offset");
static_assert(sizeof(MovementPlannerAgentKeepOffset) == 0x60, "MovementPlannerAgentKeepOffset size");
