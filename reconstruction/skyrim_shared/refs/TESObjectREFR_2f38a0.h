// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, ExtraDataList, BSReadWriteLock, BSWriteLockGuard, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::SetDelete, TESForm::SetAltered, TESObjectREFR::extraList, BSWriteLockGuard, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_140299220, TESObjectREFR::sub_1401337A0, ExtraDataList::RemoveExtraDataByTypeUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::lock, ExtraDataList::GetLinkedOwner1660c0, ExtraDataList::ClearLinkHandle1664d0, CreateRefHandle17e640, g_invalidRefHandle219e55c, TESObjectREFR::handleRefCount, kHandleRefCountMask, kExtraLinkType90, SlotNN, unk*: GUESS(low)
// TESObjectREFR size (0xA0): CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    // 00
    std::uint32_t writerThread;
    // 04
    volatile std::uint32_t lock;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& lock) : _lock(&lock) { _lock->LockForWrite(); }

    ~BSWriteLockGuard()
    {
        if (_lock) {
            _lock->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lock;
};

struct ObjectRefHandle
{
    std::uint32_t value;
};

extern ObjectRefHandle g_invalidRefHandle219e55c;
void CreateRefHandle17e640(ObjectRefHandle& out, TESObjectREFR* ref);

class ExtraDataList
{
public:
    TESObjectREFR* GetLinkedOwner1660c0();
    void ClearLinkHandle1664d0(const ObjectRefHandle& handle);
    void RemoveExtraDataByTypeUnsafe(std::uint32_t type);

    // 00
    std::uint8_t unk00[0x18];
    // 18
    BSReadWriteLock lock;
};

enum : std::uint32_t
{
    kHandleRefCountMask = 0x3FF,
    kExtraLinkType90 = 0x90
};

class TESForm
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void SetDelete(bool deleted);
    virtual void SetAltered(bool altered);
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:

    void sub_140299220();
    void sub_1401337A0(bool arg1, bool arg2);

    // 20
    std::uint64_t unk20;
    // 28
    std::uint32_t handleRefCount;
    // 2C
    std::uint8_t unk2C[0x44];
    // 70
    ExtraDataList extraList;
    // 90
    std::uint8_t unk90[0x10];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
