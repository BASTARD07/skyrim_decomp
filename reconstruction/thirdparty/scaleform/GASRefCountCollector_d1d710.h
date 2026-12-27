// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the compared function is GASRefCountCollector::dtor
// RootArray_d1d710, RootNode_d1d710, CollectStats_d1d710, refCount, unk0C, unk10, unk08, unk60, root, rootArray, Collectcf3f60, a_stats, a_block: GUESS(low)
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the CrashLogger name of the destructor at 0xcf3100. The operator delete is a guess
// GMemoryHeap, g_globalHeap3275ae0: from bsscaleform/GMemoryHeap_3275ae0.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap_3275ae0.h"

// The counted base of the collector; its blocks come from Scaleform's global heap.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00; callee at 0xcf3100

    // Gives the block back to the global heap.
    static void operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// The candidates for collection, kept in pages.
class RootArray_d1d710
{
public:
    ~RootArray_d1d710();  // callee at 0xd1ec80

    std::uint64_t unk10[5];  // 00
};

// The node that starts the ring of candidates. It frees nothing itself.
class RootNode_d1d710
{
public:
    virtual ~RootNode_d1d710() {}  // 00

    std::uint64_t unk08[4];  // 08
};

// What a collection reports.
struct CollectStats_d1d710;

// The garbage collector of the script objects.
class GASRefCountCollector : public GRefCountImplCore
{
public:
    // Collects one last time, then frees the candidates.
    ~GASRefCountCollector() override;  // 00; compared: 0xd1d710 (scalar deleting destructor)

    // Frees the candidates that nothing outside refers to and fills in the report, if there is one.
    void Collectcf3f60(CollectStats_d1d710* a_stats);  // callee at 0xcf3f60

    RootArray_d1d710 rootArray;  // 10
    RootNode_d1d710  root;       // 38
    std::uint64_t    unk60[6];   // 60
};
static_assert(offsetof(GASRefCountCollector, rootArray) == 0x10, "GASRefCountCollector::rootArray offset");
static_assert(offsetof(GASRefCountCollector, root) == 0x38, "GASRefCountCollector::root offset");
static_assert(sizeof(GASRefCountCollector) == 0x90, "GASRefCountCollector size");
