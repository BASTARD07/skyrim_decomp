// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BSFixedString, BSFixedString::value: from bscore/BSFixedString.h, labelled there
// BSStorage, BSStorageDefs, ErrorCode, kNone, kFailed, Read, ReadValue, WriteValue: from bscore/BSStorage.h, labelled there
// MemoryManager, Instance, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// HandlePolicy, EmptyHandle, PersistHandle, ConvertHandleToString: from bsscript/HandlePolicy.h and bsscript/IObjectHandlePolicy.h, labelled there
// SkyrimScript, SaveFileHandleReaderWriter, WriteHandle, ReadHandle, VMHandle: from bsscript/SaveFileHandleReaderWriter_9bab70.h and the headers below it, labelled there
// SkyrimVM, SkyrimVM::impl, SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateDataEvent, updateType, timeToSendEvent, updateTime, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MoveUp, Push, Add, AddUninitialized: SYMBOLS(tesv-2013-map)
// LoadUpdate, FormatDiagnostic, UpdateQueue, ScriptLoadArrayAllocator, HeapArrayAllocator, Allocate, Reallocate, Deallocate, ArrayLength, Append, RegistrationPtr, RegistrationArray, ScriptVM, Slot01, Slot02, Post, g_updateLimitWarning, g_updateUnderflowWarning, handle, array, count, ptr, entries, capacity, length, allocator, index, data, added, UpdateDataEvent::operator new: GUESS(low)
// a_buffer, a_size, a_format, a_capacity, a_elementSize, a_front, a_shift, a_back, a_array, a_allocator, a_ptr, a_other, a_entry, a_message, a_level, a_deadline, a_interval, a_handle, a_single, a_index, a_handles, a_storage, a_now, a_limit, a_queue, unkNN: GUESS(low); NN is the offset
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/BSStorage.h"
#include "bscore/MemoryManager.h"
#include "bsscript/HandlePolicy.h"
#include "bsscript/SaveFileHandleReaderWriter_9bab70.h"

int FormatDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);

class ScriptLoadArrayAllocator
{
public:
    virtual bool Allocate(std::uint32_t a_capacity, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() noexcept = 0;
    virtual ~ScriptLoadArrayAllocator() {}
};

class HeapArrayAllocator : public ScriptLoadArrayAllocator
{
public:
    explicit HeapArrayAllocator(void* a_array) : array(a_array) {}
    bool Allocate(std::uint32_t a_capacity, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_elementSize) override;
    void Deallocate() noexcept override;

    void* array;  // 08
};

class ArrayLength
{
public:
    std::uint32_t Append(ScriptLoadArrayAllocator& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);

    std::uint32_t count;  // 00
};
template <class T>
class RegistrationPtr
{
public:
    explicit RegistrationPtr(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    RegistrationPtr(const RegistrationPtr& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    ~RegistrationPtr()
    {
        // The final atomic release owns destruction.
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};
template <class T>
class RegistrationArray
{
public:
    std::uint32_t AddUninitialized()
    {
        HeapArrayAllocator allocator(this);
        return length.Append(allocator, capacity, sizeof(T*));
    }

    std::uint32_t Add(const RegistrationPtr<T>& a_entry)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != UINT32_MAX) {
            auto* const data = entries;
            ::new (&data[index]) RegistrationPtr<T>(a_entry);
        }
        return index;
    }

    RegistrationPtr<T>* entries;               // 00
    std::uint32_t capacity;    // 08
    char unk0C[4];             // 0C
    ArrayLength length;        // 10
};

extern const char g_updateLimitWarning[];
extern const char g_updateUnderflowWarning[];

class ScriptVM
{
public:
    virtual ~ScriptVM();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char* a_message, int a_level);
};

struct UpdateDataEvent
{
    // operator new: takes the memory from the heap of the game.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    UpdateDataEvent(std::uint32_t a_deadline, std::uint32_t a_interval, VMHandle a_handle, bool a_single) :
        refCount(0), updateType(a_single)
    {
        timeToSendEvent = a_deadline;
        updateTime = a_interval;
        handle = a_handle;
    }

    long refCount;                  // 00
    bool updateType;                // 04
    std::uint32_t timeToSendEvent;  // 08
    std::uint32_t updateTime;       // 0C
    VMHandle handle;                // 10
};

class UpdateQueue : public RegistrationArray<UpdateDataEvent>
{
public:
    // noexcept: the caller's exception map has no state transition at MoveUp while the
    // registration is live. A potentially throwing declaration adds one with identical caller code.
    // This models the call contract, not a proven spelling of the original declaration.
    std::uint32_t MoveUp(std::uint32_t a_index) noexcept;

    bool Push(const RegistrationPtr<UpdateDataEvent>& a_entry)
    {
        const std::uint32_t index = Add(a_entry);
        const bool added = index != UINT32_MAX;
        if (added) {
            MoveUp(index);
        }
        return added;
    }
};

class SkyrimVM
{
public:
    bool LoadUpdate(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage, std::uint32_t a_now, std::uint32_t a_limit, UpdateQueue& a_queue);  // compared: 0x9e7540

    char unk000[0x210];         // 000
    ScriptVM* impl;             // 210
    char unk218[0x120];         // 218
    SkyrimScript::HandlePolicy handlePolicy; // 338
};
