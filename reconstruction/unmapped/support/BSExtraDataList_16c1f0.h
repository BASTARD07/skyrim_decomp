// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSExtraDataList, BSExtraDataList::SetRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraRadiusMemManager, ExtraRadiusLock, ExtraRadiusAllocGuard, ExtraRadiusWriteGuard, ExtraRadiusBase, ExtraRadiusEntry, InitExtraRadiusMemMgr, AllocExtraRadiusMem, g_extraRadiusMemMgr, g_extraRadiusMemMgrState, g_extraRadiusTlsMemTag, LockForWrite, UnlockForWrite, RemoveByType, GetByType, AddExtra, lock18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraRadiusMemManager;

extern ExtraRadiusMemManager            g_extraRadiusMemMgr;       // 0x369a810
extern std::uint32_t                    g_extraRadiusMemMgrState;  // 0x369ac98
extern __declspec(thread) std::uint32_t g_extraRadiusTlsMemTag;    // tls:0x768

void  InitExtraRadiusMemMgr(ExtraRadiusMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocExtraRadiusMem(ExtraRadiusMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

struct ExtraRadiusLock
{
    void LockForWrite();    // 0xce32d0
    void UnlockForWrite();  // 0xce3520

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ExtraRadiusLock) == 0x08, "ExtraRadiusLock size");

struct ExtraRadiusAllocGuard
{
    explicit ExtraRadiusAllocGuard(std::uint32_t a_tag)
        : prevTag(g_extraRadiusTlsMemTag)
    {
        g_extraRadiusTlsMemTag = a_tag;
    }

    ~ExtraRadiusAllocGuard()
    {
        g_extraRadiusTlsMemTag = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

struct ExtraRadiusWriteGuard
{
    explicit ExtraRadiusWriteGuard(ExtraRadiusLock* a_lock)
        : lock(a_lock)
    {
        lock->LockForWrite();
    }

    ~ExtraRadiusWriteGuard()
    {
        if (lock != nullptr) {
            lock->UnlockForWrite();
        }
    }

    ExtraRadiusLock* lock;  // 00
};

class ExtraRadiusBase
{
public:
    ExtraRadiusBase()
        : next(nullptr)
    {
    }

    virtual ~ExtraRadiusBase();

    ExtraRadiusBase* next;  // 08
};
static_assert(sizeof(ExtraRadiusBase) == 0x10, "ExtraRadiusBase size");

class ExtraRadiusEntry : public ExtraRadiusBase
{
public:
    explicit ExtraRadiusEntry(float a_radius)
        : ExtraRadiusBase()
        , radius(a_radius)
    {
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_extraRadiusMemMgrState != 2u) {
            InitExtraRadiusMemMgr(&g_extraRadiusMemMgr, &g_extraRadiusMemMgrState);
        }
        return AllocExtraRadiusMem(&g_extraRadiusMemMgr, a_size, 0u, false);
    }

    float         radius;  // 10
    std::uint32_t unk14;   // 14
};
static_assert(sizeof(ExtraRadiusEntry) == 0x18, "ExtraRadiusEntry size");
static_assert(offsetof(ExtraRadiusEntry, radius) == 0x10, "radius offset");

class BSExtraDataList
{
public:
    void              SetRadius(float a_radius);             // compared: 0x16c1f0
    void              RemoveByType(std::uint32_t a_type);    // 0x17f8b0
    ExtraRadiusEntry* GetByType(std::uint32_t a_type);       // 0x17e840
    void              AddExtra(ExtraRadiusEntry* a_extra);   // 0x17e0e0

    std::uint8_t    unk00[0x18];  // 00
    ExtraRadiusLock lock18;       // 18
};
static_assert(offsetof(BSExtraDataList, lock18) == 0x18, "lock18 offset");
