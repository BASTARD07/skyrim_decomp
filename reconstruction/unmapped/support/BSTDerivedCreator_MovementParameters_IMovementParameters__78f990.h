// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTDerivedCreator_MovementParameters_IMovementParameters_, MovementParameters, IMovementParameters, BSIntrusiveRefCounted, MemoryManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Func2, MemMgrEnsure_cde810, MemMgrAlloc_cde250, g_memMgr369a810, g_memMgrState369ac98, refCount, unk0C, param10, param14, param18, param1C, param20, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void MemMgrEnsure_cde810(std::uint32_t* a_state);                                          // external: 0xcde810
    void* MemMgrAlloc_cde250(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired); // external: 0xcde250
};

extern MemoryManager g_memMgr369a810;       // external: 0x369a810
extern std::uint32_t g_memMgrState369ac98;  // external: 0x369ac98

struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted()
        : refCount(0)
    {
    }

    std::uint32_t refCount;  // 00
};

class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();  // 00

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");
static_assert(offsetof(IMovementParameters, refCount) == 0x8, "IMovementParameters::refCount offset");

class MovementParameters : public IMovementParameters
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState369ac98 != 2u) {
            g_memMgr369a810.MemMgrEnsure_cde810(&g_memMgrState369ac98);
        }
        return g_memMgr369a810.MemMgrAlloc_cde250(a_size, 0u, false);
    }

    static void operator delete(void* a_ptr);

    MovementParameters()
    {
        param10 = -1.0f;
        param14 = -1.0f;
        param18 = -1.0f;
        param1C = -1.0f;
        param20 = -1.0f;
    }

    float param10;        // 10
    float param14;        // 14
    float param18;        // 18
    float param1C;        // 1C
    float param20;        // 20
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(MovementParameters) == 0x28, "MovementParameters size");
static_assert(offsetof(MovementParameters, refCount) == 0x8, "MovementParameters::refCount offset");
static_assert(offsetof(MovementParameters, param10) == 0x10, "MovementParameters::param10 offset");
static_assert(offsetof(MovementParameters, param20) == 0x20, "MovementParameters::param20 offset");

class BSTDerivedCreator_MovementParameters_IMovementParameters_
{
public:
    MovementParameters* Func2();  // compared: 0x78f990
};
