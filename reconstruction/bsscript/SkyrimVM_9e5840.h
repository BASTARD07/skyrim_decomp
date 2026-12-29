#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSStorage.h"
#include "bsscript/HandlePolicy.h"
#include "bsscript/SaveFileHandleReaderWriter_9bab70.h"

// Declared directly, not through <cstdio>, whose C++ sprintf_s is an inline wrapper rather than the CRT export.
extern "C" int sprintf_s(char*, std::size_t, const char*, ...);

extern const char gLoadingScriptState[];
extern const char gUnsupportedScriptVersion[];
extern const char gInvalidScriptSave[];

class SaveLoadInterface
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool Load(BSStorage& a_storage, SkyrimScript::SaveFileHandleReaderWriter& a_handles,
        bool& a_hasScriptState, bool& a_invalidSave);
};

class ScriptLogger
{
public:
    void Log(const char* a_message, std::uint32_t a_severity);
};

class ObjectBindPolicy
{
public:
    void Clear();
};

class HandleSet
{
public:
    bool AddElement(const std::uint64_t& a_handle)
    {
        NoOpPreviousValueFunctor previous;
        return SetAtImpl(a_handle, a_handle, previous);
    }

private:
    struct NoOpPreviousValueFunctor {};
    bool SetAtImpl(const std::uint64_t& a_key, const std::uint64_t& a_value,
        NoOpPreviousValueFunctor& a_previous);
};

class SkyrimVM
{
public:
    bool LoadSavedState(BSStorage& a_storage, bool* a_rejected);

private:
    bool LoadDeferredQueues(BSStorage& a_storage, std::uint16_t a_version);
    bool LoadSleepRegistrations(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);
    bool LoadStatsRegistrations(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);

    bool LoadQueuedCallbacks(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);
    bool LoadPersistentScriptNames(BSStorage& a_storage, bool& a_hasScriptState);
    bool LoadQueuedLOSChecks(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);
    bool LoadInventoryEventFilters(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);
    bool LoadDeferredQueue(BSStorage& a_storage, std::uint16_t a_version, void* a_queue);

    std::uint8_t unk000[0x218];
    SaveLoadInterface* saveLoadInterface;       // 0218
    std::uint8_t unk220[0x68];
    ScriptLogger logger;                       // 0288
    std::uint8_t unk289[0xAF];
    SkyrimScript::HandlePolicy handlePolicy;                 // 0338
    std::uint8_t unk340[0x68];
    ObjectBindPolicy objectBindPolicy;         // 03A8
    std::uint8_t unk3A9[0x3BB];
    BSSpinLock registeredSleepEventsLock;          // 0764
    std::uint8_t unk76C[0xC];
    HandleSet registeredSleepEvents;              // 0778
    std::uint8_t unk779[0x27];
    BSSpinLock registeredStatsEventsLock;         // 07A0
    std::uint8_t unk7A8[0x8];
    HandleSet registeredStatsEvents;             // 07B0
    std::uint8_t unk7B1[0x8127];
    BSSpinLock renderSafeQueueLock;                 // 88D8
    void* renderSafeQueueToReadFrom;                      // 88E0
    void* renderSafeQueueToWriteTo;                     // 88E8
    BSSpinLock postRenderQueueLock;                // 88F0
    void* postRenderQueueToReadFrom;                     // 88F8
    void* postRenderQueueToWriteTo;                    // 8900
};

class FragmentStateReader
{
public:
    bool Load(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage, bool& a_hasScriptState);
};

template <int Section>
class RegistrationReader
{
public:
    bool Load(BSStorage& a_storage);
};

extern FragmentStateReader* gFragmentStateReader;
extern RegistrationReader<0>* gFirstRegistrationReader;
extern RegistrationReader<1>* gSecondRegistrationReader;
extern RegistrationReader<2>* gThirdRegistrationReader;

bool BeginReadingRegistrations(BSStorage& a_storage);
