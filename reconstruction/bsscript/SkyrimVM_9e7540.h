// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; 2013 map names; CommonLibSSE-NG declarations; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24); SkyrimVM and labelled members
// impl, handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); UpdateDataEvent and event members, array allocator virtual signatures
// MoveUp, Push, Add: SYMBOLS(tesv-2013-map); AddUninitialized (array and binary-heap helper names)
// LoadUpdate, UpdateQueue, ScriptLoadArrayAllocator, HeapArrayAllocator, ArrayLength, RegistrationArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cstddef>
#include <cmath>
#include <new>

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
using VMHandle = std::uint64_t;

class LoadStorage;
struct HandleName;

class HandleReader
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool ReadHandle(LoadStorage* a_storage, VMHandle& a_handle);
};

class HandlePolicy
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual VMHandle EmptyHandle();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void PersistHandle(VMHandle a_handle);
    virtual void Slot0A();
    virtual void ConvertHandleToString(VMHandle a_handle, HandleName& a_name);
};
struct HandleName
{
    const char* text{};  // 00
    ~HandleName();
};

int FormatDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);
struct ScriptLoadHeap
{
    void Initialize(long& a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_special);
};

extern ScriptLoadHeap g_scriptLoadHeap;
extern long g_scriptLoadHeapState;
// noexcept: non-throwing operation matching the target signature
void FreeScriptLoadBlock(void* a_block, std::size_t a_size) noexcept;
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
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_scriptLoadHeapState != 2) {
            g_scriptLoadHeap.Initialize(g_scriptLoadHeapState);
        }
        return g_scriptLoadHeap.Allocate(a_size, 0, false);
    }

    static void operator delete(void* a_block, std::size_t a_size) noexcept { FreeScriptLoadBlock(a_block, a_size); }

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
    bool LoadUpdate(HandleReader* a_handles, LoadStorage* a_storage, std::uint32_t a_now, std::uint32_t a_limit, UpdateQueue& a_queue);

    char unk000[0x210];         // 000
    ScriptVM* impl;             // 210
    char unk218[0x120];         // 218
    HandlePolicy handlePolicy; // 338
};
