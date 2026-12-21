// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentActorAvoider, MovementAgentActorAvoider::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceName_121f980, g_avoiderInterfaceName_121f980, InterfaceRegistry_121f980, MovementAgentBase_121f980, InterfaceA_121f980, InterfaceB_121f980, InterfaceC_121f980, InterfaceCSub_121f980, RefObj_121f980, SmartPtr_121f980, ArrayStorage_121f980, ArrayCount_121f980, AvoiderArray_121f980: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct InterfaceName_121f980
{
    std::uint8_t unk00[0x08];  // 00
};

extern const InterfaceName_121f980 g_avoiderInterfaceName_121f980;  // 0x3350b38

class InterfaceRegistry_121f980
{
public:
    virtual ~InterfaceRegistry_121f980();                                  // 00
    virtual void VFunc01();                                                // 08
    virtual void VFunc02();                                                // 10
    virtual void VFunc03();                                                // 18
    virtual void RemoveInterface(const InterfaceName_121f980& a_name);     // 20
};

class MovementAgentBase_121f980
{
public:
    virtual ~MovementAgentBase_121f980();  // 0x12200c0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MovementAgentBase_121f980) == 0x18, "MovementAgentBase_121f980 size");

class InterfaceA_121f980
{
public:
    virtual ~InterfaceA_121f980();  // 0x1215fc0
};
static_assert(sizeof(InterfaceA_121f980) == 0x08, "InterfaceA_121f980 size");

class InterfaceB_121f980
{
public:
    virtual ~InterfaceB_121f980();  // 0x1215fc0
};
static_assert(sizeof(InterfaceB_121f980) == 0x08, "InterfaceB_121f980 size");

class InterfaceC_121f980
{
public:
    virtual ~InterfaceC_121f980();  // 0x1215fa0
};
static_assert(sizeof(InterfaceC_121f980) == 0x08, "InterfaceC_121f980 size");

class InterfaceCSub_121f980 : public InterfaceC_121f980
{
public:
    ~InterfaceCSub_121f980() override {}
};
static_assert(sizeof(InterfaceCSub_121f980) == 0x08, "InterfaceCSub_121f980 size");

class RefObj_121f980
{
public:
    virtual ~RefObj_121f980();  // 00

    std::int32_t refCount;  // 08
};
static_assert(offsetof(RefObj_121f980, refCount) == 0x08, "RefObj_121f980::refCount offset");

struct SmartPtr_121f980
{
    ~SmartPtr_121f980()
    {
        RefObj_121f980* obj = ptr;
        if (obj != nullptr) {
            // Atomically decrement reference count on managed object before deletion.
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount)) == 0) {
                delete obj;
            }
        }
    }

    RefObj_121f980* ptr;  // 00
};
static_assert(sizeof(SmartPtr_121f980) == 0x08, "SmartPtr_121f980 size");

struct ArrayStorage_121f980
{
    ~ArrayStorage_121f980();  // 0xce0f30
    void Release();          // 0xce0ed0

    void**        entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage_121f980) == 0x10, "ArrayStorage_121f980 size");

struct ArrayCount_121f980
{
    ~ArrayCount_121f980();  // 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayCount_121f980) == 0x08, "ArrayCount_121f980 size");

struct AvoiderArray_121f980 : ArrayStorage_121f980, ArrayCount_121f980
{
    ~AvoiderArray_121f980()
    {
        if (entries != nullptr) {
            Release();
            count = 0;
        }
    }
};
static_assert(sizeof(AvoiderArray_121f980) == 0x18, "AvoiderArray_121f980 size");

class MovementAgentActorAvoider : public MovementAgentBase_121f980, public InterfaceA_121f980, public InterfaceB_121f980, public InterfaceCSub_121f980
{
public:
    ~MovementAgentActorAvoider() override;  // compared: 0x121f980

    std::uint64_t              unk30;     // 30
    InterfaceRegistry_121f980* registry;  // 38
    SmartPtr_121f980           refObj;    // 40
    AvoiderArray_121f980       entries;   // 48
    std::uint64_t              unk60;     // 60
    std::uint64_t              unk68;     // 68
};
static_assert(offsetof(MovementAgentActorAvoider, registry) == 0x38, "registry offset");
static_assert(offsetof(MovementAgentActorAvoider, refObj) == 0x40, "refObj offset");
static_assert(offsetof(MovementAgentActorAvoider, entries) == 0x48, "entries offset");
static_assert(sizeof(MovementAgentActorAvoider) == 0x70, "MovementAgentActorAvoider size");
