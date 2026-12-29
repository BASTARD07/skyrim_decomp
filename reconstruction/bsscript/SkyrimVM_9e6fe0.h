// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BSStorage, BSStorageDefs, ErrorCode, kNone, kFailed, Read, ReadValue, WriteValue: from bscore/BSStorage.h, labelled there
// SkyrimVM, SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// g_waitLimitWarning, g_waitUnderflowWarning, FormatDiagnostic, LoadWait, WaitQueue, WaitCall, ScriptVM, Destroy, Slot01, Slot02, Post, Push, refCount, deadline, stackID, vm, object, a_flags, a_message, a_level, a_deadline, a_stackID, a_vm, a_call, a_storage, a_now, a_limit, a_queue, a_buffer, a_size, a_format, unkNN: GUESS(low); NN is the offset
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSStorage.h"

class ScriptVM
{
public:
    // noexcept: the destructor of a call uses it.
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
    bool LoadWait(BSStorage& a_storage, std::uint32_t a_now, std::uint32_t a_limit, WaitQueue& a_queue);  // compared: 0x9e6fe0

    char unk000[0x210];  // 000
    ScriptVM* impl;      // 210
};

int FormatDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);
extern const char g_waitLimitWarning[];
extern const char g_waitUnderflowWarning[];
