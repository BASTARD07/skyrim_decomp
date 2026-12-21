// Source exposure: mixed (CrashLogger PDB symbol name; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorResource::CombatBehaviorResource: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorResource, CombatBehaviorController, ResourceRefObject, ms_totalObjects, refCount, unk0C, ResourceFixedString, data, ResourceArrayAllocator, capacity, ResourceArrayBase, size, unk04, ResourceArray, ResourceEntryA, ResourceEntryB, controller, name, owner, entriesA, entriesB, RegisterResource: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CombatBehaviorResource;

class CombatBehaviorController
{
public:
    void RegisterResource(CombatBehaviorResource* a_resource);
};

class ResourceRefObject
{
public:
    ResourceRefObject() : refCount(0)
    {
        // Atomically increment the global reference-counted object total.
        _InterlockedIncrement(&ms_totalObjects);
    }

    virtual ~ResourceRefObject();

    static long ms_totalObjects;
    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ResourceRefObject) == 0x10, "ResourceRefObject size");

class ResourceFixedString
{
public:
    ResourceFixedString(const ResourceFixedString& a_rhs);
    ~ResourceFixedString();

    const char* data;  // 00
};
static_assert(sizeof(ResourceFixedString) == 0x08, "ResourceFixedString size");

struct ResourceArrayAllocator
{
    ResourceArrayAllocator();
    ~ResourceArrayAllocator();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ResourceArrayAllocator) == 0x10, "ResourceArrayAllocator size");

struct ResourceArrayBase
{
    ResourceArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ResourceArrayBase) == 0x08, "ResourceArrayBase size");

template <class T>
struct ResourceArray : public ResourceArrayAllocator, public ResourceArrayBase
{
    inline ResourceArray() {}
    ~ResourceArray();
};

struct ResourceEntryA;
struct ResourceEntryB;

class CombatBehaviorResource : public ResourceRefObject
{
public:
    CombatBehaviorResource(CombatBehaviorController* a_controller, const ResourceFixedString& a_name);  // compared: 0x871650

    CombatBehaviorController* controller;  // 10
    ResourceFixedString name;              // 18
    void* owner;                           // 20
    ResourceArray<ResourceEntryA> entriesA;  // 28
    ResourceArray<ResourceEntryB> entriesB;  // 40
};
static_assert(offsetof(CombatBehaviorResource, controller) == 0x10, "CombatBehaviorResource::controller offset");
static_assert(offsetof(CombatBehaviorResource, name) == 0x18, "CombatBehaviorResource::name offset");
static_assert(offsetof(CombatBehaviorResource, owner) == 0x20, "CombatBehaviorResource::owner offset");
static_assert(offsetof(CombatBehaviorResource, entriesA) == 0x28, "CombatBehaviorResource::entriesA offset");
static_assert(offsetof(CombatBehaviorResource, entriesB) == 0x40, "CombatBehaviorResource::entriesB offset");
