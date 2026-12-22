// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSStream, BSStream::LoadStream: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStreamType, name, base, g_BSStreamNamedType, BSStreamObject, BSStreamObjectTable, slots, type, reserved, load, link, extra, finish, table, unknown, key, isNamed, asNamed, BSStreamEntry, value, next, BSStreamMap, capacity, beforeEnd, end, beforeBuckets, buckets, BSStreamHash, contains, seed, BSStreamTable, begin, middle, readRoots, objects, count, beforeStatus, status, beforeCounters, loading, linking, finishing, beforeMap, map, loadDefault, reset, readObjects, prepare, find, finalize, release: GUESS(low)
#pragma once

struct BSStream;
struct BSStreamType
{
    const char* name;
    const BSStreamType* base;
};
extern const BSStreamType g_BSStreamNamedType;

struct BSStreamObject;
struct BSStreamObjectTable
{
    void* slots[2];
    const BSStreamType* (*type)(BSStreamObject*);
    void* reserved[21];
    void (*load)(BSStreamObject*, BSStream*);
    void (*link)(BSStreamObject*, BSStream*);
    void* extra[4];
    void (*finish)(BSStreamObject*, BSStream*);
};

struct BSStreamObject
{
    BSStreamObjectTable* table;
    void* unknown;
    const char* key;

    bool isNamed()
    {
        for (auto* type = table->type(this); type; type = type->base) {
            if (type == &g_BSStreamNamedType) {
                return true;
            }
        }
        return false;
    }

    static BSStreamObject* asNamed(BSStreamObject* object)
    {
        if (!object) {
            return nullptr;
        }
        return object->isNamed() ? object : nullptr;
    }
};

struct BSStreamEntry
{
    void* value;
    const char* key;
    BSStreamEntry* next;
};

void BSStreamHash(unsigned& hash, const char* key, unsigned seed);

struct BSStreamMap
{
    char unknown[0xc];
    unsigned capacity;
    char beforeEnd[8];
    BSStreamEntry* end;
    char beforeBuckets[8];
    BSStreamEntry* buckets;

    bool contains(const char* key) const
    {
        if (!key) {
            return false;
        }
// NOTE: BSStreamHash writes the bucket hash through its first argument.
        unsigned hash;
        BSStreamHash(hash, key, 0);
        if (!buckets) {
            return false;
        }
        auto* entry = &buckets[hash & (capacity - 1)];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == key) {
                return entry->value != nullptr;
            }
            entry = entry->next;
        } while (entry != end);
        return false;
    }
};

struct BSStreamTable
{
    void* slots[13];
    bool (*begin)(BSStream*);
    void* middle[4];
    void (*readRoots)(BSStream*);
};

struct BSStream
{
    BSStreamTable* table;
    char unknown[0x218];
    BSStreamObject** objects;
    unsigned count;
    char beforeStatus[0xac];
    unsigned status;
    char beforeCounters[4];
    unsigned loading;
    unsigned linking;
    unsigned finishing;
    char beforeMap[0x334];
    BSStreamMap* map;

    bool loadDefault();
    void reset();
    bool readObjects();
    void prepare();
    void* find(const char*);
    void finalize();
    void release();
    bool LoadStream();
};
