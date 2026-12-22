// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, ExtraDataList, ExtraUsedMarkers, BSExtraData: EXE_RTTI
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataType, kUsedMarkers, TESObjectREFR::data, ::extraList, OBJ_REFR, OBJ_REFR::objectReference, TESForm::formType, _lock, BSReadWriteLock, LockForRead, UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadLockGuard2ff140: STANDIN GUESS(low)
// TESObjectREFR::Function2ff140, ExtraUsedMarkers::Function1820a0, ExtraRecord7e2ff140, ExtraRecord7e2ff140::Function1824d0, kRecord7eType, kFurnitureFormType, markerIndex, skipRecord7e, gNullHandle, native, held, writerOwner, readerCount, list, unkNN, ObjectRefHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ExtraDataType
{
    kUsedMarkers = 0x12
};

// Extra data type 0x7E; its community enumerator name was not looked up.
constexpr ExtraDataType kRecord7eType = static_cast<ExtraDataType>(0x7E);

struct ObjectRefHandle
{
    ObjectRefHandle() :
        native(0) {}

    bool operator==(const ObjectRefHandle& a_rhs) const { return native == a_rhs.native; }

    std::uint32_t native;  // 00
};

extern ObjectRefHandle gNullHandle;  // data at 0x219e55c

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

class ExtraUsedMarkers : public BSExtraData
{
public:
    ObjectRefHandle Function1820a0(std::uint32_t markerIndex);
};

// The record kept under extra data type 0x7E; its class is not identified.
class ExtraRecord7e2ff140 : public BSExtraData
{
public:
    ObjectRefHandle Function1824d0(std::uint32_t markerIndex);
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

class BSReadLockGuard2ff140
{
public:
    explicit BSReadLockGuard2ff140(BSReadWriteLock& owner) : held(&owner) { held->LockForRead(); }
    ~BSReadLockGuard2ff140()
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
        BSReadLockGuard2ff140 guard(_lock);
        return GetExtraDataUnsafe(type);
    }

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    std::uint8_t unk08[0x18];
};

class TESObjectREFR
{
public:
    enum : std::uint8_t
    {
        kFurnitureFormType = 0x28
    };

    ObjectRefHandle Function2ff140(std::uint32_t markerIndex, bool skipRecord7e);

    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
    std::uint8_t unk60[0x10];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
