// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_, CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_::Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// PathTarget, PathTargetPtr, PathTargetSource, ApplyPathTarget, VSlot01, GetTarget, refCount, ptr, unk08, field18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct PathTargetPtr;

class PathTarget
{
public:
    virtual ~PathTarget();  // 00

    void ApplyPathTarget(PathTargetPtr& a_selfTarget, void* a_field18);  // external: 0xbc0e70

    long refCount;  // 08
};
static_assert(offsetof(PathTarget, refCount) == 0x08, "PathTarget::refCount offset");

struct PathTargetPtr
{
    PathTargetPtr() : ptr(nullptr) {}

    ~PathTargetPtr()
    {
        PathTarget* obj = ptr;
        if (obj != nullptr)
        {
            // Atomically decrement reference count and delete when last reference drops.
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount)) == 0)  // volatile: interlocked intrinsic requires volatile long pointer
            {
                delete obj;
            }
        }
    }

    PathTarget* ptr;  // 00
};
static_assert(sizeof(PathTargetPtr) == 0x08, "PathTargetPtr size");

class PathTargetSource
{
public:
    virtual ~PathTargetSource();                     // 00
    virtual void VSlot01();                          // 01 (+0x08)
    virtual bool GetTarget(PathTargetPtr& a_out);    // 02 (+0x10)
};

// Queries path targets from the other source and this object, forwarding both when available.
class CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_
{
public:
    virtual ~CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_();  // 00
    virtual void VSlot01();                                                              // 01 (+0x08)
    virtual bool GetTarget(PathTargetPtr& a_out);                                        // 02 (+0x10)

    void Func4(PathTargetSource* a_other);  // compared: 0x557000

    std::uint64_t unk08[2];  // 08
    std::uint64_t field18;   // 18
};
static_assert(offsetof(CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_, field18) == 0x18,
              "CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_::field18 offset");
