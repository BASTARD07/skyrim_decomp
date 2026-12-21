// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, BGSSaveLoadManager::Load_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadEvent, SaveLoadEvent::type, SaveLoadEvent::unk01, SaveLoadEventDispatcher, SaveLoadEventDispatcher::Notify, SavePathBuffer, SavePathBuffer::data, SaveLoadRequest, SaveLoadRequest::unk00, SaveLoadRequest::SetCheckMissing, SaveLoadRequest::SetSlot, SaveStorageDevice, SaveStorageDevice::BuildPath, SaveStorageDevice::QueueLoad, GetSaveStorageDevice, g_skipMissingContentCheck, BGSSaveLoadManager::unk00, BGSSaveLoadManager::eventDispatcher, a_name, a_unused, a_slot, a_checkMissing: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveLoadEvent
{
    std::uint8_t type;   // 00
    std::uint8_t unk01;  // 01
};
static_assert(sizeof(SaveLoadEvent) == 0x02, "SaveLoadEvent size");

struct SaveLoadEventDispatcher
{
    void Notify(const SaveLoadEvent* a_event);
};

struct SavePathBuffer
{
    char data[0x110];  // 00
};
static_assert(sizeof(SavePathBuffer) == 0x110, "SavePathBuffer size");

struct SaveLoadRequest
{
    SaveLoadRequest(std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint64_t a_arg3);
    void SetCheckMissing(bool a_check);
    void SetSlot(std::uint32_t a_slot);

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(SaveLoadRequest) == 0x20, "SaveLoadRequest size");

class SaveStorageDevice
{
public:
    virtual ~SaveStorageDevice();
    virtual void Slot01();
    virtual void BuildPath(const char* a_name, SavePathBuffer* a_out, std::uint32_t a_arg3, bool a_arg4);  // 02 (+0x10)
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
    virtual void QueueLoad(const SavePathBuffer* a_path, const SaveLoadRequest* a_request);  // 17 (+0xB8)
};

SaveStorageDevice* GetSaveStorageDevice();
extern bool g_skipMissingContentCheck;

class BGSSaveLoadManager
{
public:
    bool Load_Impl(const char* a_name, std::int32_t a_unused, std::uint32_t a_slot, bool a_checkMissing);

    std::uint8_t unk00[0x18];                 // 00
    SaveLoadEventDispatcher eventDispatcher;  // 18
};
static_assert(offsetof(BGSSaveLoadManager, eventDispatcher) == 0x18, "BGSSaveLoadManager::eventDispatcher offset");
