// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementTweenerArbiter, MovementTweenerArbiter::dtor_deleting, MovementArbiter, IMovementInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceName, InterfaceRegistry, ArbiterAllocator, ArraySizeBase, ArbiterArray, TweenerState, TweenerInterfaceA, TweenerInterfaceB: GUESS(low)
// g_tweenerInterfaceNameA, g_tweenerInterfaceNameB, RemoveInterface, Free, Slot01, Slot02, Slot03: GUESS(low)
// data, capacity, unk0C, size, unk04, unk08, unk28, stateD4, entries, registry, unk180: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InterfaceName
{
    std::uint8_t unk00[0x08];
};

extern const InterfaceName g_tweenerInterfaceNameA;
extern const InterfaceName g_tweenerInterfaceNameB;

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

class TweenerInterfaceA : public IMovementInterface
{
public:
    ~TweenerInterfaceA() override {}
};
static_assert(sizeof(TweenerInterfaceA) == 0x08, "TweenerInterfaceA size");

class TweenerInterfaceB : public IMovementInterface
{
public:
    ~TweenerInterfaceB() override {}
};
static_assert(sizeof(TweenerInterfaceB) == 0x08, "TweenerInterfaceB size");

struct ArbiterAllocator
{
    void Free();
    ~ArbiterAllocator();

    void* data;              // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};
static_assert(sizeof(ArbiterAllocator) == 0x10, "ArbiterAllocator size");

struct ArraySizeBase
{
    ~ArraySizeBase();

    std::uint32_t size;   // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(ArraySizeBase) == 0x08, "ArraySizeBase size");

struct ArbiterArray : public ArbiterAllocator, public ArraySizeBase
{
    ~ArbiterArray()
    {
        if (data != nullptr) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ArbiterArray) == 0x18, "ArbiterArray size");

struct TweenerState
{
    ~TweenerState();

    std::uint8_t unk00[0x8C];  // 0x00
};
static_assert(sizeof(TweenerState) == 0x8C, "TweenerState size");

class MovementTweenerArbiter : public MovementArbiter, public TweenerInterfaceA, public TweenerInterfaceB
{
public:
    ~MovementTweenerArbiter() override;  // compared: 0x1232e90

    std::uint8_t unk28[0xAC];     // 0x28
    TweenerState stateD4;         // 0xD4
    ArbiterArray entries;         // 0x160
    InterfaceRegistry* registry;  // 0x178
    std::uint8_t unk180[0x08];    // 0x180
};
static_assert(offsetof(MovementTweenerArbiter, stateD4) == 0xD4, "stateD4 offset");
static_assert(offsetof(MovementTweenerArbiter, entries) == 0x160, "entries offset");
static_assert(offsetof(MovementTweenerArbiter, registry) == 0x178, "registry offset");
static_assert(sizeof(MovementTweenerArbiter) == 0x188, "MovementTweenerArbiter size");
