// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementStateFollowPath, MovementStateFollowPath::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceName_1234a80, InterfaceRegistry_1234a80, MovementBase_1234a80, FollowPathInterface_1234a80, GetFollowPathInterfaceName_12340c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct InterfaceName_1234a80
{
    std::uint8_t unk00[0x08];  // 00
};

const InterfaceName_1234a80& GetFollowPathInterfaceName_12340c0();  // 0x12340c0

class InterfaceRegistry_1234a80
{
public:
    virtual ~InterfaceRegistry_1234a80();                                  // 00
    virtual void VFunc01();                                                // 08
    virtual void VFunc02();                                                // 10
    virtual void VFunc03();                                                // 18
    virtual void RemoveInterface(const InterfaceName_1234a80& a_name);     // 20
};

class MovementBase_1234a80
{
public:
    virtual ~MovementBase_1234a80();  // 0x12200c0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MovementBase_1234a80) == 0x18, "MovementBase_1234a80 size");

class FollowPathInterface_1234a80
{
public:
    virtual ~FollowPathInterface_1234a80();  // 0x1215fa0
};
static_assert(sizeof(FollowPathInterface_1234a80) == 0x08, "FollowPathInterface_1234a80 size");

class FollowPathInterfaceSub_1234a80 : public FollowPathInterface_1234a80
{
public:
    ~FollowPathInterfaceSub_1234a80() override {}
};
static_assert(sizeof(FollowPathInterfaceSub_1234a80) == 0x08, "FollowPathInterfaceSub_1234a80 size");

class MovementStateFollowPath : public MovementBase_1234a80, public FollowPathInterfaceSub_1234a80
{
public:
    ~MovementStateFollowPath() override;  // compared: 0x1234a80

    InterfaceRegistry_1234a80* registry;  // 20
};
static_assert(offsetof(MovementStateFollowPath, registry) == 0x20, "registry offset");
static_assert(sizeof(MovementStateFollowPath) == 0x28, "MovementStateFollowPath size");
