// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object, Object::Ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Object::Object, ObjectDefaultName, ObjectString, ObjectName, ObjectCounter, ObjectStorage, ObjectList, ObjectGroup, ObjectPool, ObjectInitialize, ObjectAllocate, ObjectAllocator, ObjectTable, Tag, ObjectIndex, ObjectBucket, ~ObjectBucket, ~ObjectString, ~ObjectGroup, ~ObjectAllocator, ~ObjectCounter, g_ObjectPool, g_ObjectState, g_ObjectFirstTag, g_ObjectSecondTag, g_ObjectThirdTag, g_ObjectFourthTag, entry, text, size, data, capacity, beforeCount, count, owner, storage, opaque, reserved, limit, available, cursor, tag, allocator, entries, table, name, parent, type, category, enabled, list, group, source, target, label, flags, first, second, local, shared, third, version, fourth, alias: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ObjectString;
const ObjectString& ObjectDefaultName();

struct ObjectString
{
    const void* entry;
    ObjectString(const ObjectString&);
    ~ObjectString();
};

struct ObjectName
{
    ObjectString text = ObjectDefaultName();
};

struct ObjectCounter
{
    std::uint32_t size;
    ObjectCounter();
    ~ObjectCounter();
};

struct ObjectStorage
{
    void* data = nullptr;
    std::uint64_t capacity = 0;
    std::uint32_t reserved = 0;
    std::uint32_t beforeCount;
    ObjectCounter count;
};

struct ObjectList
{
    void* owner = nullptr;
    ObjectStorage storage;
};

struct ObjectGroup
{
    std::uint8_t opaque[0x30];
    ObjectGroup();
    ~ObjectGroup();
};

struct ObjectPool;
extern ObjectPool g_ObjectPool;
extern unsigned g_ObjectState;
void ObjectInitialize(ObjectPool*, unsigned*);
void* ObjectAllocate(ObjectPool*, unsigned);

extern const unsigned g_ObjectFirstTag;
extern const unsigned g_ObjectSecondTag;
extern const unsigned g_ObjectThirdTag;
extern const unsigned g_ObjectFourthTag;

struct ObjectAllocator
{
    void* allocator;
    void* entries;

    ObjectAllocator()
    {
        if (g_ObjectState != 2) {
            ObjectInitialize(&g_ObjectPool, &g_ObjectState);
        }
        allocator = ObjectAllocate(&g_ObjectPool, 0);
        entries = nullptr;
    }
    ~ObjectAllocator();
};

template <const unsigned* Tag>
struct ObjectTable
{
    unsigned reserved;
    unsigned limit = 0;
    unsigned available = 0;
    unsigned cursor = 0;
    const unsigned* tag = Tag;
    ObjectAllocator storage;
};

template <const unsigned* Tag>
struct ObjectIndex
{
    std::uint64_t reserved;
    ObjectTable<Tag> table;
};

struct ObjectBucket
{
    std::uint8_t opaque[0x30];
    ObjectBucket();
    ~ObjectBucket();
};

class Object
{
public:
    Object();

    ObjectName name;
    Object* parent;
    ObjectName type;
    ObjectName category;
    bool enabled;
    ObjectList list;
    ObjectGroup group;
    ObjectName source;
    ObjectName target;
    ObjectString label;
    unsigned flags;
    ObjectIndex<&g_ObjectFirstTag> first;
    ObjectIndex<&g_ObjectSecondTag> second;
    ObjectBucket local;
    ObjectBucket shared;
    ObjectIndex<&g_ObjectThirdTag> third;
    unsigned version;
    ObjectIndex<&g_ObjectFourthTag> fourth;
    ObjectName alias;
};
static_assert(offsetof(Object, alias) == 0x1c8, "Final name position");
