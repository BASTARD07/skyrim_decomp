// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SkyrimVM, impl: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadWait, LoadStorage, WaitQueue, WaitCall, ScriptVM, FormatDiagnostic: GUESS(low); and other names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSStorageWord.h"

class LoadStorage
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual int Read(std::size_t a_size, void* a_destination) const;

    // Reads one value and converts it to the destination byte order in place.
    template <class Word>
    int ReadWord(Word& a_value) const
    {
        Word encoded;
        const int error = Read(sizeof(encoded), &encoded);
        if (error == 0) {
            a_value = encoded;
            if (swapBytes) {
                BSStorageWord::SwapBytes(a_value);
            }
        }
        return error;
    }

    bool ReadFormID(std::uint32_t& a_value);

    char unk08[4];  // 08
    bool swapBytes; // 0C
};

class ScriptVM
{
public:
    // noexcept: non-throwing operation matching the target signature
    virtual void Destroy(std::uint32_t a_flags) noexcept;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char* a_message, int a_level);

    long refCount;  // 08
};

struct WaitCall
{
    WaitCall(std::uint32_t a_deadline, std::uint32_t a_stackID, ScriptVM* a_vm) :
        deadline(a_deadline), stackID(a_stackID), vm(a_vm)
    {
        if (vm) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&vm->refCount);
        }
    }

    ~WaitCall()
    {
        if (auto* object = vm) {
            // The final atomic release owns destruction.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                vm->Destroy(1);
            }
        }
    }

    std::uint32_t deadline;  // 00
    std::uint32_t stackID;   // 04
    ScriptVM* vm;            // 08
};

class WaitQueue
{
public:
    void Push(const WaitCall& a_call);

    char unk00[0x18];  // 00
};

class SkyrimVM
{
public:
    bool LoadWait(const LoadStorage& a_storage, std::uint32_t a_now, std::uint32_t a_limit, WaitQueue& a_queue);

    char unk000[0x210];  // 000
    ScriptVM* impl;      // 210
};

int FormatDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);
extern const char g_waitLimitWarning[];
extern const char g_waitUnderflowWarning[];
