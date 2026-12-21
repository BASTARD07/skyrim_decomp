// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// SkyrimVM, SkyrimVM::queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// LOSDataEvent, LOSEventType, PreviousLOS, handle, akViewerFormID, akTargetFormID, losEventType, lastLOSCheckResult, VMHandle, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FreeLOSDataEvent, FindQueuedLOSCheckIntoEmpty, LOSDataEvent::Key, LOSDataEvent::key, refCount: GUESS(low); LOSCheckArray and its members, LOSCheckPtr and its members
// SkyrimVM::handlePolicy, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HandlePolicy virtual slot names and BSTArrayBase
// RegisterQueuedLOSCheck, ReserveNext, Grow, g_memoryManager, g_memoryManagerState: GUESS(low); LOSDataEvent construction and allocation
#pragma once


#include "../bscore/MemoryManagerExterns.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

using VMHandle = std::uint64_t;
using FormID = std::uint32_t;

struct LOSDataEvent;
// noexcept: non-throwing operation matching the target signature
void FreeLOSDataEvent(LOSDataEvent* a_event, std::size_t a_size) noexcept;

struct LOSDataEvent
{
    enum class LOSEventType : std::uint32_t { Gain, Lost, Both };
    enum class PreviousLOS : std::uint32_t { Unknown, HasLOS, NoLOS };

    LOSDataEvent(VMHandle a_handle, FormID a_viewer, FormID a_target, LOSEventType a_type) :
        refCount(0), key{ a_handle, a_viewer, a_target },
        losEventType(a_type), lastLOSCheckResult(PreviousLOS::Unknown)
    {}

    static void* operator new(std::size_t a_size) throw();
    static void operator delete(void* a_storage) noexcept;

    struct Key
    {
        VMHandle handle;
        FormID akViewerFormID;
        FormID akTargetFormID;
    };

    long refCount;                  // 00
    Key key;                        // 08
    LOSEventType losEventType;       // 18
    PreviousLOS lastLOSCheckResult; // 1C
};

class LOSCheckPtr
{
public:
    LOSCheckPtr() : event(nullptr) {}

    explicit LOSCheckPtr(LOSDataEvent* a_event) : event(a_event)
    {
        AddRef(event);
    }

    LOSCheckPtr(const LOSCheckPtr& a_other) : event(a_other.event) { AddRef(a_other.event); }

    ~LOSCheckPtr() { Release(event); }

    LOSCheckPtr& operator=(const LOSCheckPtr& a_other)
    {
        if (a_other.event != event) {
            LOSDataEvent* previous = event;
            event = a_other.event;
            AddRef(a_other.event);
            Release(previous);
        }
        return *this;
    }

    void Replace(const LOSCheckPtr& a_other)
    {
        if (a_other.event != event) {
            LOSDataEvent* previous = event;
            AddRef(a_other.event);
            event = a_other.event;
            Release(previous);
        }
    }

    void Reset(LOSDataEvent* a_event = nullptr)
    {
        if (event != a_event) {
            LOSDataEvent* previous = event;
            event = a_event;
            AddRef(a_event);
            Release(previous);
        }
    }

    // The destination is still empty on this initialization path.
    void InitializeFrom(const LOSCheckPtr& a_other)
    {
        if (a_other.event) {
            AddRef(a_other.event);
            event = a_other.event;
        }
    }

    LOSDataEvent* Get() const { return event; }
    LOSDataEvent* operator->() const { return event; }

private:
    static void AddRef(LOSDataEvent* a_event)
    {
        if (a_event) {
            // Retain the event with an atomic reference increment.
            _InterlockedIncrement(&a_event->refCount);
        }
    }

    static void Release(LOSDataEvent* a_event)
    {
        // Only the thread dropping the last reference frees the event.
        if (a_event && _InterlockedDecrement(&a_event->refCount) == 0) {
            FreeLOSDataEvent(a_event, sizeof(LOSDataEvent));
        }
    }

    LOSDataEvent* event;
};
class BSTArrayAllocatorFunctor;

class BSTArrayBase
{
public:
    std::uint32_t ReserveNext(BSTArrayAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);

    std::uint32_t size; // 00
};

struct LOSCheckArray
{
    void ConstructAt(std::uint32_t a_index, const LOSCheckPtr& a_check)
    {
        if (a_index != UINT32_MAX) {
            auto* elements = entries;
            new (&elements[a_index]) LOSCheckPtr(a_check);
        }
    }

    LOSCheckPtr* entries;    // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;    // 0C
    BSTArrayBase base;       // 10
};
class MemoryManager
{
public:
    void EnsureInit(unsigned int* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_aligned);
};

inline void* LOSDataEvent::operator new(std::size_t a_size) throw()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return g_memoryManager.Allocate(a_size, 0, false);
}

class BSTArrayAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(LOSCheckArray& a_array) : array(&a_array) {}
    virtual bool Grow(std::uint32_t a_capacity, std::uint32_t a_elementSize);
    virtual ~BSTArrayAllocatorFunctor() {}

private:
    LOSCheckArray* array; // 08
};

class HandlePolicy
{
public:
    virtual ~HandlePolicy();  // 00
    virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const;  // 01
    virtual bool IsHandleObjectAvailable(VMHandle a_handle) const;            // 02
    virtual VMHandle EmptyHandle() const;                                      // 03
    virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_object) const; // 04
    virtual bool HasParent(VMHandle a_handle) const;                           // 05
    virtual VMHandle GetParentHandle(VMHandle a_handle) const;                 // 06
    virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const;       // 07
    virtual void* GetObjectForHandle(std::uint32_t a_type, VMHandle a_handle) const; // 08
    virtual void PersistHandle(VMHandle a_handle);                             // 09
};

class SkyrimVM
{
public:
    void RegisterQueuedLOSCheck(VMHandle a_handle, FormID a_viewer, FormID a_target, LOSDataEvent::LOSEventType a_type);

private:
    bool FindQueuedLOSCheckIntoEmpty(VMHandle a_handle, FormID a_viewer, FormID a_target, LOSCheckPtr& a_result)
    {
        LOSCheckPtr current;
        bool found = false;
        std::uint32_t index = 0;
        while (!found && index != queuedLOSEventChecks.base.size) {
            const auto* entries = queuedLOSEventChecks.entries;
            current = entries[index];
            const auto& key = current->key;
            found = key.handle == a_handle &&
                key.akViewerFormID == a_viewer &&
                key.akTargetFormID == a_target;
            if (found) {
                a_result.InitializeFrom(current);
            } else {
                ++index;
            }
        }
        return found;
    }

    std::uint8_t unk000[0x338];          // 000
    HandlePolicy handlePolicy;         // 338
    std::uint8_t unk340[0x3C8];          // 340
    LOSCheckArray queuedLOSEventChecks; // 708
};
