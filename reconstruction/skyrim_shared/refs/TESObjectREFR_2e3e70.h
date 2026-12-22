// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraDataList, BSExtraData, ExtraAnimationSequencer, BGSAnimationSequencer: EXE_RTTI
// TESObjectREFR::GetSequencer: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataType, kAnimationSequencer, ExtraAnimationSequencer::sequencer, TESObjectREFR::extraList, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// held, writerOwner, readerCount, list, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ExtraDataType
{
    kAnimationSequencer = 0x8D
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    // 08
    BSExtraData* next;
};

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& owner) : held(&owner) { held->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* held;
};

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType type) const;

    // The record of the given type, found under the list's read lock.
    BSExtraData* GetByType(ExtraDataType type) const
    {
        BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(type);
    }

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

class BGSAnimationSequencer;

class ExtraAnimationSequencer : public BSExtraData
{
public:
    // 10
    BGSAnimationSequencer* sequencer;
};

class TESObjectREFR
{
public:
    BGSAnimationSequencer* GetSequencer() const;

    std::uint8_t unk00[0x70];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
