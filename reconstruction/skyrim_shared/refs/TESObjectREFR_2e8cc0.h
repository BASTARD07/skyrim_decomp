// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 4 PDB symbols; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSExtraData, ExtraMagicCaster, MagicCaster, BaseExtraList, ExtraDataList, BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard, MagicSystem::CastingSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::AddChange, TESObjectREFR::extraList, ExtraDataList::GetByType, ExtraDataList::Add, BSReadWriteLock::LockForRead, ::LockForWrite, ::UnlockForRead, ::UnlockForWrite, ExtraDataList::_lock, kMagicCaster, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// MemoryManager, g_memoryManager, g_memoryManagerGuard, InitMemoryManager, kMagicCasterChange, SlotNN, unk*, BaseExtraList::GetByType, ExtraMagicCaster::ExtraMagicCaster: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0
    };
}

// The game heap, initialised once on first use.
class MemoryManager
{
public:
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // 0xcde250
};
extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);  // 0xcde810

inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerGuard != 2) {
        InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
    }
    return &g_memoryManager;
}

class BSReadWriteLock
{
public:
    void LockForRead();     // 0xce3250
    void LockForWrite();    // 0xce32d0
    void UnlockForRead();   // 0xce3510
    void UnlockForWrite();  // 0xce3520

    // 0
    std::uint32_t _writerThread;
    // 4
    volatile std::uint32_t _lock;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : _lock(&a_lock) { _lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (_lock) {
            _lock->UnlockForRead();
        }
    }

    BSReadWriteLock* _lock;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lock(&a_lock) { _lock->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (_lock) {
            _lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* _lock;
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    static void* operator new(std::size_t a_size) { return GetMemoryManager()->Allocate(a_size, 0, false); }

    // 08
    BSExtraData* next;
};

class MagicCaster
{
public:
    virtual ~MagicCaster();

    // 08
    std::uint8_t unk08[0x40];
};

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
public:
    explicit ExtraMagicCaster(TESObjectREFR* a_ref);  // 0x5d8d90

    // 58
    std::uint8_t unk58[0x10];
};
static_assert(sizeof(ExtraMagicCaster) == 0x68, "ExtraMagicCaster size");

enum : std::uint32_t
{
    kMagicCaster = 0x31
};

class BaseExtraList
{
public:
    BSExtraData* GetByType(std::uint32_t a_type) const;  // 0x1571c0

    // 00
    std::uint8_t unk00[0x18];
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t a_type) const
    {
        BSReadLockGuard locker(_lock);
        return _extraData.GetByType(a_type);
    }

    BSExtraData* Add(BSExtraData* a_extra);  // 0x17e0e0

    // 00
    BaseExtraList _extraData;
    // 18
    mutable BSReadWriteLock _lock;
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_changeFlags);

    // 08
    std::uint8_t unk08[0x18];
};

class TESObjectREFR : public TESForm
{
public:
    MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);

    enum : std::uint32_t
    {
        kMagicCasterChange = 0x80000000
    };

    // 20
    std::uint8_t unk20[0x50];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
