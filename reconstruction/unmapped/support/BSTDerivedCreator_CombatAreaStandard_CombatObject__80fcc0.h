// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSTDerivedCreator_CombatAreaStandard_CombatObject_, BSTDerivedCreator_CombatAreaStandard_CombatObject_::Func2, NiRefObject, CombatAreaStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// AreaHeapManager, AreaPoint3, AreaRefPtr, CombatObject, CombatArea, InitHeap, GetMem, g_areaHeapManager, g_areaHeapInitState, g_defaultCenterX, g_defaultCenterY, g_defaultCenterZ, ms_totalObjects, refCount, field20, center, x, y, z, ptr, field40, unk0C, unk10, unk28, unk3C, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class AreaHeapManager
{
public:
    void  InitHeap(std::uint32_t* a_state);                                         // external: 0xcde810
    void* GetMem(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested); // external: 0xcde250
};

extern AreaHeapManager g_areaHeapManager;   // external: 0x369a810
extern std::uint32_t   g_areaHeapInitState; // external: 0x369ac98
extern float           g_defaultCenterX;    // external: 0x331c458
extern float           g_defaultCenterY;    // external: 0x331c45c
extern float           g_defaultCenterZ;    // external: 0x331c460

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // Atomically increment the global live NiRefObject counter.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ms_totalObjects));  // volatile: interlocked intrinsic requires volatile long pointer
    }

    virtual ~NiRefObject();  // 00

    static long ms_totalObjects;  // external: 0x331c620

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    CombatObject() : field20(0) {}

    ~CombatObject() override;  // 00

    std::uint64_t unk10[2];  // 10
    std::uint64_t field20;   // 20
    std::uint64_t unk28;     // 28
};
static_assert(offsetof(CombatObject, field20) == 0x20, "CombatObject::field20 offset");
static_assert(sizeof(CombatObject) == 0x30, "CombatObject size");

struct AreaPoint3
{
    AreaPoint3() : x(g_defaultCenterX), y(g_defaultCenterY), z(g_defaultCenterZ) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(AreaPoint3) == 0x0C, "AreaPoint3 size");

struct AreaRefPtr
{
    AreaRefPtr() : ptr(nullptr) {}

    void* ptr;  // 00
};
static_assert(sizeof(AreaRefPtr) == 0x08, "AreaRefPtr size");

class CombatArea : public CombatObject
{
public:
    CombatArea() {}

    ~CombatArea() override;  // 00

    AreaPoint3    center;   // 30
    std::uint32_t unk3C;    // 3C
    AreaRefPtr    field40;  // 40
    std::uint64_t unk48;    // 48
};
static_assert(offsetof(CombatArea, center) == 0x30, "CombatArea::center offset");
static_assert(offsetof(CombatArea, field40) == 0x40, "CombatArea::field40 offset");
static_assert(sizeof(CombatArea) == 0x50, "CombatArea size");

class CombatAreaStandard : public CombatArea
{
public:
    CombatAreaStandard() {}

    ~CombatAreaStandard() override;  // 00

    static void* operator new(std::size_t a_size)
    {
        if (g_areaHeapInitState != 2)
        {
            g_areaHeapManager.InitHeap(&g_areaHeapInitState);
        }
        return g_areaHeapManager.GetMem(a_size, 0, false);
    }
};
static_assert(sizeof(CombatAreaStandard) == 0x50, "CombatAreaStandard size");

// Factory creator that constructs a default-initialized CombatAreaStandard from the engine heap.
class BSTDerivedCreator_CombatAreaStandard_CombatObject_
{
public:
    CombatAreaStandard* Func2();  // compared: 0x80fcc0
};
