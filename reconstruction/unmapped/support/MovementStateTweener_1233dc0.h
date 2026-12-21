// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementStateTweener, MovementStateTweener::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceName, InterfaceRegistry, MovementArbiter, IMovementInterface, StateTweenerInterface, GetStateTweenerInterfaceName, RemoveInterface, Slot01, Slot02, Slot03, unk00, unk08, registry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InterfaceName
{
    std::uint8_t unk00[0x08];
};

const InterfaceName& GetStateTweenerInterfaceName();

class InterfaceRegistry
{
public:
    virtual ~InterfaceRegistry();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void RemoveInterface(const InterfaceName& a_name);
};

class MovementArbiter
{
public:
    virtual ~MovementArbiter();

    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};
static_assert(sizeof(IMovementInterface) == 0x08, "IMovementInterface size");

class StateTweenerInterface : public IMovementInterface
{
public:
    ~StateTweenerInterface() override {}
};
static_assert(sizeof(StateTweenerInterface) == 0x08, "StateTweenerInterface size");

class MovementStateTweener : public MovementArbiter, public StateTweenerInterface
{
public:
    ~MovementStateTweener() override;  // compared: 0x1233dc0

    InterfaceRegistry* registry;  // 0x20
};
static_assert(offsetof(MovementStateTweener, registry) == 0x20, "registry offset");
static_assert(sizeof(MovementStateTweener) == 0x28, "MovementStateTweener size");
