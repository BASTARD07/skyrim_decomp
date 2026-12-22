// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSIntrusiveRefCounted, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath, CombatPath::sub_14082CCB0, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::CreateCombatPath8edbf0, CombatPathRequest8edbf0, CombatPathRequest8edbf0::owner, CombatPathRequest8edbf0::params, PathParams4f6700, MakePathRequest8db320, CombatPath::Initialize8da190, PathTarget8edbf0, g_memoryManagerState369ac98, g_memoryManager369a810, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool alignmentRequired);
};

extern std::uint32_t g_memoryManagerState369ac98;
extern MemoryManager g_memoryManager369a810;

class PathTarget8edbf0
{
public:
    virtual ~PathTarget8edbf0();

    // 08
    volatile long refCount;
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        if (T* ptr = _ptr) {
            // interlocked reference count update, as the engine does
            if (_InterlockedDecrement(&ptr->refCount) == 0) {
                delete ptr;
            }
        }
    }

    // 00
    T* _ptr;
};

class PathParams4f6700
{
public:
    ~PathParams4f6700();

    // 00
    std::uint8_t unk00[0x20];
};

struct CombatPathRequest8edbf0
{
    // 00
    BSTSmartPointer<PathTarget8edbf0> owner;
    // 08
    PathParams4f6700 params;
};

CombatPathRequest8edbf0 MakePathRequest8db320();

class TESObjectREFR;

class CombatPath
{
public:
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, false);
    }


    CombatPath(TESObjectREFR* ref, const CombatPathRequest8edbf0& request);

    void Initialize8da190();
    void sub_14082CCB0(std::int32_t arg);

    // 00
    std::uint8_t unk00[0x58];
};

class TESObjectREFR
{
public:
    static CombatPath* CreateCombatPath8edbf0(TESObjectREFR* ref, void* unused, std::int32_t arg);
};
