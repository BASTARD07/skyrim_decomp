// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEntryPointFile, BGSEntryPointCondition, BGSEntryPointPayload, BGSEntryPointTable, BGSEntryPointData, BGSEntryPointCreate, BGSEntryPointHeap, BGSEntryPointTag, g_entryPointHeap, g_entryPointHeapState, unknown00, unknown13, size, current, advance, read, table, load, point, function, count, data, payload, conditions, owner, initialize, reserveMemory, operator new[], head: GUESS(low)
#pragma once

#include <cstddef>

struct BGSEntryPointFile
{
    unsigned char unknown00[0x2A0];
    unsigned size;

    int current();
    bool advance();
    void read(void*, unsigned);
};

struct BGSEntryPointHeap
{
    void initialize(unsigned&);
    void* reserveMemory(std::size_t, unsigned, bool);
};

extern BGSEntryPointHeap g_entryPointHeap;
extern unsigned g_entryPointHeapState;

struct BGSEntryPointCondition
{
    void* head;

    BGSEntryPointCondition();
    ~BGSEntryPointCondition();
    void load(BGSEntryPointFile*);

    static void* operator new[](std::size_t size)
    {
        if (g_entryPointHeapState != 2) {
            g_entryPointHeap.initialize(g_entryPointHeapState);
        }
        return g_entryPointHeap.reserveMemory(size, 0, false);
    }
};

struct BGSEntryPointPayload;
struct BGSEntryPointTable
{
    void* unknown00[2];
    void (*load)(BGSEntryPointPayload*, BGSEntryPointFile*);
};

struct BGSEntryPointPayload
{
    BGSEntryPointTable* table;
};

BGSEntryPointPayload* BGSEntryPointCreate(unsigned, void*, unsigned short);

struct BGSEntryPointData
{
    unsigned char point;
    unsigned char function;
    unsigned char count;
};

class BGSEntryPointPerkEntry
{
public:
    bool Load(BGSEntryPointFile* file);

    unsigned char unknown00[0x10];
    BGSEntryPointData data;
    unsigned char unknown13[5];
    BGSEntryPointPayload* payload;
    BGSEntryPointCondition* conditions;
    void* owner;
};
