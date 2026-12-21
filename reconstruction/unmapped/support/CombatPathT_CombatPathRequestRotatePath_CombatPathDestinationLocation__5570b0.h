// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_, CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_::Func5: CRASHLOGGER_PDB(59818@2026.10.24)
// PathRefObject, PathSmartPtr, PathDestination, PathSource, AttachTarget, GetTarget, Slot01, refCount, ptr, unk00, unk08, destination: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct PathDestination
{
    std::uint8_t unk00[0x10];
};

struct PathSmartPtr;

class PathRefObject
{
public:
    virtual ~PathRefObject();

    void AttachTarget(PathSmartPtr& a_target, PathDestination* a_dest);

    long refCount;  // 0x08
};
static_assert(offsetof(PathRefObject, refCount) == 0x08, "refCount offset");

struct PathSmartPtr
{
    PathSmartPtr() :
        ptr(nullptr)
    {}

    ~PathSmartPtr()
    {
        PathRefObject* obj = ptr;
        if (obj != nullptr) {
            // Atomically decrement reference count before deleting unreferenced path object.
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                delete obj;
            }
        }
    }

    PathRefObject* ptr;  // 0x00
};
static_assert(sizeof(PathSmartPtr) == 0x08, "PathSmartPtr size");

class PathSource
{
public:
    virtual ~PathSource();
    virtual void Slot01();
    virtual bool GetTarget(PathSmartPtr& a_out);  // 0x10
};

class CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_ : public PathSource
{
public:
    void Func5(PathSource* a_source);  // compared: 0x5570b0

    std::uint8_t unk08[0x10];     // 0x08
    PathDestination destination;  // 0x18
};
static_assert(offsetof(CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_, destination) == 0x18, "destination offset");
