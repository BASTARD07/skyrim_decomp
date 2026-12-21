// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UISaveLoadManager, UISaveLoadManager::~UISaveLoadManager, BSSaveDataEvent, BGSSaveLoadManagerEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadSingletonBase, SaveLoadSingletonBase::liveInstance, SaveLoadEventSink, SaveLoadEventSource, SaveLoadEventSource::RemoveEventSink, SaveLoadService, SaveLoadService::unk00, SaveLoadService::eventSource, GetSaveLoadService, SaveLoadString, SaveLoadString::data, SaveLoadScriptValue, SaveLoadScriptValue::ObjectInterface, SaveLoadScriptValue::ObjectInterface::ObjectRelease, SaveLoadScriptValue::kManagedBit, SaveLoadScriptValue::IsManaged, SaveLoadScriptValue::objectInterface, SaveLoadScriptValue::type, SaveLoadScriptValue::value, SaveLoadTaskHandle, SaveLoadTaskHandle::unk00, UISaveLoadManager::unk10, UISaveLoadManager::unk18, UISaveLoadManager::unk30, UISaveLoadManager::unk48, UISaveLoadManager::unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSaveDataEvent;
struct BGSSaveLoadManagerEvent;

template <class T>
struct SaveLoadSingletonBase
{
    ~SaveLoadSingletonBase() { liveInstance = nullptr; }

    static T* liveInstance;
};

template <class Event>
class SaveLoadEventSink
{
public:
    virtual ~SaveLoadEventSink() {}
};

class SaveLoadEventSource
{
public:
    void RemoveEventSink(SaveLoadEventSink<BSSaveDataEvent>* a_sink);
};

struct SaveLoadService
{
    std::uint8_t unk00[0x08];         // 00
    SaveLoadEventSource eventSource;  // 08
};

SaveLoadService* GetSaveLoadService();

struct SaveLoadString
{
    ~SaveLoadString();

    const char* data;  // 00
};
static_assert(sizeof(SaveLoadString) == 0x08, "SaveLoadString size");

class SaveLoadScriptValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(SaveLoadScriptValue* a_value, void* a_object);
    };

    static constexpr std::uint32_t kManagedBit = 6;

    ~SaveLoadScriptValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1u) != 0; }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t type;                // 08
    void* value;                       // 10
};
static_assert(offsetof(SaveLoadScriptValue, type) == 0x08, "SaveLoadScriptValue::type offset");
static_assert(offsetof(SaveLoadScriptValue, value) == 0x10, "SaveLoadScriptValue::value offset");
static_assert(sizeof(SaveLoadScriptValue) == 0x18, "SaveLoadScriptValue size");

struct SaveLoadTaskHandle
{
    ~SaveLoadTaskHandle();

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(SaveLoadTaskHandle) == 0x18, "SaveLoadTaskHandle size");

class UISaveLoadManager
    : public SaveLoadSingletonBase<UISaveLoadManager>
    , public SaveLoadEventSink<BSSaveDataEvent>
    , public SaveLoadEventSink<BGSSaveLoadManagerEvent>
{
public:
    ~UISaveLoadManager() override;

    std::uint64_t unk10;        // 10
    SaveLoadTaskHandle unk18;   // 18
    SaveLoadScriptValue unk30;  // 30
    SaveLoadString unk48;       // 48
    std::uint64_t unk50[3];     // 50
};
static_assert(offsetof(UISaveLoadManager, unk18) == 0x18, "UISaveLoadManager::unk18 offset");
static_assert(offsetof(UISaveLoadManager, unk30) == 0x30, "UISaveLoadManager::unk30 offset");
static_assert(offsetof(UISaveLoadManager, unk48) == 0x48, "UISaveLoadManager::unk48 offset");
static_assert(sizeof(UISaveLoadManager) == 0x68, "UISaveLoadManager size");
