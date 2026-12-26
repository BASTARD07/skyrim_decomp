// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharRigidBodyController, bhkCharacterController, hkpCharacterRigidBodyListener: CRASHLOGGER_PDB(59818@2026.10.24)
// LockWorld_1099af0, UnlockWorld_1099af0, RemoveFromWorld_1099af0, RefObj_1099af0, WorldHolder_1099af0, SubWorld_1099af0, SerialHolder_1099af0, WorldLockGuard_1099af0, TableMember_1099af0, NiRefObj_1099af0, NiPointer_1099af0, Collector_1099af0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_1099af0
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    void*         world28;
};
static_assert(offsetof(RefObj_1099af0, world28) == 0x28, "RefObj_1099af0::world28 offset");

struct WorldHolder_1099af0
{
    std::uint8_t unk00[0x430];
    void*        lock430;
};
static_assert(offsetof(WorldHolder_1099af0, lock430) == 0x430, "WorldHolder_1099af0::lock430 offset");

struct SubWorld_1099af0
{
    virtual ~SubWorld_1099af0() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual WorldHolder_1099af0* GetWorld() = 0;  // +0x140
};

struct SerialHolder_1099af0
{
    std::uint8_t      unk00[0x430];
    SubWorld_1099af0* sub430;
};
static_assert(offsetof(SerialHolder_1099af0, sub430) == 0x430, "SerialHolder_1099af0::sub430 offset");

void LockWorld_1099af0(void* a_lock);           // 0x104fce0
void UnlockWorld_1099af0(void* a_lock);         // 0x104fd00
void RemoveFromWorld_1099af0(RefObj_1099af0* a_obj);  // 0xb988c0

struct WorldLockGuard_1099af0
{
    explicit WorldLockGuard_1099af0(WorldHolder_1099af0* a_world) :
        world00(a_world)
    {
        if (world00 != nullptr && world00->lock430 != nullptr) {
            LockWorld_1099af0(world00->lock430);
        }
    }

    // noexcept: target has __std_terminate unwind state covering the unlock call
    ~WorldLockGuard_1099af0() noexcept
    {
        if (world00 != nullptr && world00->lock430 != nullptr) {
            UnlockWorld_1099af0(world00->lock430);
        }
    }

    WorldHolder_1099af0* world00;
};

struct TableMember_1099af0
{
    virtual ~TableMember_1099af0();  // 0x10df090
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual SerialHolder_1099af0* GetWorldObject();  // +0x138

    WorldHolder_1099af0* ResolveWorld()
    {
        SerialHolder_1099af0* serial = GetWorldObject();
        if (serial != nullptr && serial->sub430 != nullptr) {
            return serial->sub430->GetWorld();
        }
        return nullptr;
    }

    void RemoveBody()
    {
        RefObj_1099af0* refObj = refObj10;
        if (refObj != nullptr) {
            WorldLockGuard_1099af0 guard(ResolveWorld());
            if (refObj->world28 != nullptr) {
                RemoveFromWorld_1099af0(refObj);
            }
        }
    }

    std::uint64_t   field08;
    RefObj_1099af0* refObj10;
    std::uint64_t   field18;
};
static_assert(offsetof(TableMember_1099af0, refObj10) == 0x10, "TableMember_1099af0::refObj10 offset");
static_assert(sizeof(TableMember_1099af0) == 0x20, "TableMember_1099af0 size");

struct NiRefObj_1099af0
{
    virtual ~NiRefObj_1099af0() = default;
    virtual void DeleteThis() = 0;  // +0x08

    volatile long refCount08;  // volatile: interlocked reference count accessed via intrinsics
};
static_assert(offsetof(NiRefObj_1099af0, refCount08) == 0x08, "NiRefObj_1099af0::refCount08 offset");

struct NiPointer_1099af0
{
    // noexcept: target has __std_terminate unwind state covering DeleteThis call
    ~NiPointer_1099af0() noexcept
    {
        NiRefObj_1099af0* p = ptr00;
        if (p != nullptr) {
            // Atomic refcount decrement on owned NiRefObj pointer.
            const long count = _InterlockedDecrement(&p->refCount08);
            if (count == 0) {
                p->DeleteThis();
            }
        }
    }

    NiRefObj_1099af0* ptr00;
};
static_assert(sizeof(NiPointer_1099af0) == 0x08, "NiPointer_1099af0 size");

struct Collector_1099af0
{
    ~Collector_1099af0();  // 0x10dd460

    std::uint64_t field00;
    std::uint64_t field08;
};
static_assert(sizeof(Collector_1099af0) == 0x10, "Collector_1099af0 size");

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();  // 0x1063c10
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void  Slot10();
    virtual void  Slot11();
    virtual void  Slot12();
    virtual void  Slot13();
    virtual void  Slot14();
    virtual void* Slot15();  // +0x78

    std::uint8_t unk08[0x328];
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

class hkpCharacterRigidBodyListener
{
public:
    virtual ~hkpCharacterRigidBodyListener() {}

    std::uint32_t flags08;
};
static_assert(sizeof(hkpCharacterRigidBodyListener) == 0x10, "hkpCharacterRigidBodyListener size");

class bhkCharRigidBodyController :
    public bhkCharacterController,
    public hkpCharacterRigidBodyListener
{
public:
    ~bhkCharRigidBodyController() override;  // compared: 0x1099af0

    TableMember_1099af0 table340;
    NiPointer_1099af0   ptr360;
    std::uint64_t       field368;
    Collector_1099af0   collector370;
};
static_assert(offsetof(bhkCharRigidBodyController, table340) == 0x340, "bhkCharRigidBodyController::table340 offset");
static_assert(offsetof(bhkCharRigidBodyController, ptr360) == 0x360, "bhkCharRigidBodyController::ptr360 offset");
static_assert(offsetof(bhkCharRigidBodyController, collector370) == 0x370, "bhkCharRigidBodyController::collector370 offset");
