// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IAnimationGraphManagerHolder::ConstructAnimationGraph, ConstructAnimationGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_6b00b0, ActorBase_6b00b0, IAnimationGraphManagerHolder_6b00b0, TESRace_6b00b0, BShkbAnimationGraph_6b00b0, GraphPtr_6b00b0, MemoryManager_6b00b0, g_memMgr6b00b0, g_memGuard6b00b0, Init, Alloc, Free, IncRef, flags, refCount, ptr, race, unk00, unk08, unk0C, unk40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager_6b00b0
{
public:
    void Init(std::uint32_t* a_guard);
    void* Alloc(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
    void Free(void* a_ptr, bool a_aligned);
};

extern MemoryManager_6b00b0 g_memMgr6b00b0;
extern std::uint32_t g_memGuard6b00b0;

class TESRace_6b00b0
{
public:
    std::uint8_t unk00[0x108];  // 000
    std::uint32_t flags;        // 108
};
static_assert(offsetof(TESRace_6b00b0, flags) == 0x108, "flags offset mismatch");

class Actor_6b00b0;

class BShkbAnimationGraph_6b00b0
{
public:
    BShkbAnimationGraph_6b00b0(Actor_6b00b0* a_actor, bool a_nonFlying);
    virtual ~BShkbAnimationGraph_6b00b0();

    // Allocates an aligned animation graph from the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memGuard6b00b0 != 2u) {
            g_memMgr6b00b0.Init(&g_memGuard6b00b0);
        }
        return g_memMgr6b00b0.Alloc(a_size, 0x10u, true);
    }

    // Frees an aligned animation graph back to the game memory manager.
    static void operator delete(void* a_ptr)
    {
        g_memMgr6b00b0.Free(a_ptr, true);
    }

    // Increments the intrusive reference count.
    void IncRef()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(&refCount);
    }

    // volatile: updated with interlocked operations in this unit
    volatile long refCount;     // 008
    std::uint8_t unk0C[0x244];  // 00C
};
static_assert(offsetof(BShkbAnimationGraph_6b00b0, refCount) == 0x08, "refCount offset mismatch");
static_assert(sizeof(BShkbAnimationGraph_6b00b0) == 0x250, "BShkbAnimationGraph_6b00b0 size mismatch");

struct GraphPtr_6b00b0
{
    // Replaces the managed graph pointer, updating reference counts.
    void Reset(BShkbAnimationGraph_6b00b0* a_next)
    {
        BShkbAnimationGraph_6b00b0* old = ptr;
        if (a_next != old) {
            if (a_next) {
                a_next->IncRef();
            }
            ptr = a_next;
            // Atomically decrement the intrusive reference count.
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    BShkbAnimationGraph_6b00b0* ptr;  // 00
};

class ActorBase_6b00b0
{
public:
    virtual ~ActorBase_6b00b0();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(ActorBase_6b00b0) == 0x38, "ActorBase_6b00b0 size mismatch");

class IAnimationGraphManagerHolder_6b00b0
{
public:
    virtual ~IAnimationGraphManagerHolder_6b00b0();
    virtual bool ConstructAnimationGraph(GraphPtr_6b00b0& a_out);
};
static_assert(sizeof(IAnimationGraphManagerHolder_6b00b0) == 0x08, "IAnimationGraphManagerHolder_6b00b0 size mismatch");

class Actor_6b00b0 : public ActorBase_6b00b0, public IAnimationGraphManagerHolder_6b00b0
{
public:
    bool ConstructAnimationGraph(GraphPtr_6b00b0& a_out) override;

    std::uint8_t unk40[0x1b8];  // 040
    TESRace_6b00b0* race;       // 1F8
};
static_assert(offsetof(Actor_6b00b0, race) == 0x1f8, "race offset mismatch");
