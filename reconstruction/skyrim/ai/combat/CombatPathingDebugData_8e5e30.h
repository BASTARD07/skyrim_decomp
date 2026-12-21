// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingDebugData, CombatPathingDebugData::CombatPathingDebugData: CRASHLOGGER_PDB(59818@2026.10.24)
// DebugRefBase, DebugArrayHeap, DebugArrayCount, DebugArrayFirst, DebugArraySecond, DebugArrayThird, g_totalRefObjects, refCount, unk0C, data, capacity, size, unk04, arrayA, arrayB, arrayC, unk58, unk60, unk64: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// volatile: updated atomically across engine threads in the base constructor
extern volatile long g_totalRefObjects;

class DebugRefBase
{
public:
    DebugRefBase() : refCount(0)
    {
        // Atomic reference count increment.
        _InterlockedIncrement(&g_totalRefObjects);
    }

    virtual ~DebugRefBase();  // callee at 0x854f30

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(DebugRefBase) == 0x10, "DebugRefBase size");

struct DebugArrayHeap
{
    DebugArrayHeap();   // callee at 0xce0cb0
    ~DebugArrayHeap();  // callee at 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(DebugArrayHeap) == 0x10, "DebugArrayHeap size");

struct DebugArrayCount
{
    DebugArrayCount();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(DebugArrayCount) == 0x8, "DebugArrayCount size");

struct DebugArrayFirst : public DebugArrayHeap, public DebugArrayCount
{
    DebugArrayFirst() : DebugArrayHeap(), DebugArrayCount() {}
    ~DebugArrayFirst();  // callee at 0x8e7300
};
static_assert(sizeof(DebugArrayFirst) == 0x18, "DebugArrayFirst size");

struct DebugArraySecond : public DebugArrayHeap, public DebugArrayCount
{
    DebugArraySecond() : DebugArrayHeap(), DebugArrayCount() {}
    ~DebugArraySecond();  // callee at 0x8e7360
};
static_assert(sizeof(DebugArraySecond) == 0x18, "DebugArraySecond size");

struct DebugArrayThird : public DebugArrayHeap, public DebugArrayCount
{
    DebugArrayThird() : DebugArrayHeap(), DebugArrayCount() {}
};
static_assert(sizeof(DebugArrayThird) == 0x18, "DebugArrayThird size");

class CombatPathingDebugData : public DebugRefBase
{
public:
    // Initializes the reference-counted base, three pathing debug arrays, and trailing fields.
    CombatPathingDebugData();  // compared: 0x8e5e30

    DebugArrayFirst arrayA;   // 10
    DebugArraySecond arrayB;  // 28
    DebugArrayThird arrayC;   // 40
    void* unk58;              // 58
    std::uint32_t unk60;      // 60
    std::uint32_t unk64;      // 64
};
static_assert(sizeof(CombatPathingDebugData) == 0x68, "CombatPathingDebugData size");
static_assert(offsetof(CombatPathingDebugData, arrayA) == 0x10, "CombatPathingDebugData::arrayA offset");
static_assert(offsetof(CombatPathingDebugData, arrayB) == 0x28, "CombatPathingDebugData::arrayB offset");
static_assert(offsetof(CombatPathingDebugData, arrayC) == 0x40, "CombatPathingDebugData::arrayC offset");
static_assert(offsetof(CombatPathingDebugData, unk58) == 0x58, "CombatPathingDebugData::unk58 offset");
static_assert(offsetof(CombatPathingDebugData, unk60) == 0x60, "CombatPathingDebugData::unk60 offset");
