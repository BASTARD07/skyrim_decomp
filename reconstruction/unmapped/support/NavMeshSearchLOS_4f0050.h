// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchLOS, NavMeshSearchLOS::~NavMeshSearchLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshPolymorphicRef, NavMeshLOSData, NavMeshSmartPtr, NavMeshSearchBase, refCount, unk0C, unk00, unk74, ptr, unk08, primaryRef, unk168, losData, unk190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NavMeshPolymorphicRef
{
public:
    virtual ~NavMeshPolymorphicRef();

    long refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(NavMeshPolymorphicRef, refCount) == 0x08, "NavMeshPolymorphicRef::refCount offset");

struct NavMeshLOSData
{
    ~NavMeshLOSData();

    std::uint8_t unk00[0x70];
    long refCount;
    std::uint32_t unk74;
};
static_assert(offsetof(NavMeshLOSData, refCount) == 0x70, "NavMeshLOSData::refCount offset");
static_assert(sizeof(NavMeshLOSData) == 0x78, "NavMeshLOSData size");

template <class T>
struct NavMeshSmartPtr
{
    ~NavMeshSmartPtr()
    {
        T* const p = ptr;
        // Atomically decrements the intrusive reference count and deletes when it reaches zero.
        if (p && _InterlockedDecrement(&p->refCount) == 0) {
            delete p;
        }
    }

    T* ptr;
};

class NavMeshSearchBase
{
public:
    virtual ~NavMeshSearchBase();

    std::uint8_t unk08[0x158];
};
static_assert(sizeof(NavMeshSearchBase) == 0x160, "NavMeshSearchBase size");

class NavMeshSearchLOS : public NavMeshSearchBase
{
public:
    ~NavMeshSearchLOS() override;  // compared: 0x4f0050 (deleting dtor)

    NavMeshSmartPtr<NavMeshPolymorphicRef> primaryRef;
    std::uint8_t unk168[0x20];
    NavMeshSmartPtr<NavMeshLOSData> losData;
    std::uint8_t unk190[0x50];
};
static_assert(offsetof(NavMeshSearchLOS, primaryRef) == 0x160, "NavMeshSearchLOS::primaryRef offset");
static_assert(offsetof(NavMeshSearchLOS, losData) == 0x188, "NavMeshSearchLOS::losData offset");
static_assert(sizeof(NavMeshSearchLOS) == 0x1E0, "NavMeshSearchLOS size");
