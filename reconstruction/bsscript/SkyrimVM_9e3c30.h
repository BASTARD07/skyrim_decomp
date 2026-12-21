// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// SkyrimVM, SkyrimVM::queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// LOSDataEvent, LOSEventType, PreviousLOS, handle, akViewerFormID, akTargetFormID, losEventType, lastLOSCheckResult, VMHandle, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FreeLOSDataEvent, FindQueuedLOSCheck, refCount: GUESS(low); LOSCheckArray and its members, LOSCheckPtr and its members
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using VMHandle = std::uint64_t;
using FormID = std::uint32_t;

struct LOSDataEvent;
// noexcept: non-throwing operation matching the target signature
void FreeLOSDataEvent(LOSDataEvent* a_event, std::size_t a_size) noexcept;

struct LOSDataEvent
{
    enum class LOSEventType : std::uint32_t { Gain, Lost, Both };
    enum class PreviousLOS : std::uint32_t { Unknown, HasLOS, NoLOS };

    long refCount;                  // 00
    VMHandle handle;                // 08
    FormID akViewerFormID;           // 10
    FormID akTargetFormID;           // 14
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

    LOSCheckPtr(const LOSCheckPtr& a_other) : LOSCheckPtr(a_other.event) {}

    ~LOSCheckPtr() { Release(event); }

    LOSCheckPtr& operator=(const LOSCheckPtr& a_other)
    {
        if (a_other.event != event) {
            LOSDataEvent* previous = event;
            AddRef(a_other.event);
            event = a_other.event;
            Release(previous);
        }
        return *this;
    }

    void Reset(LOSDataEvent* a_event)
    {
        if (a_event != event) {
            LOSDataEvent* previous = event;
            event = a_event;
            AddRef(a_event);
            Release(previous);
        }
    }

    void Reset()
    {
        if (event) {
            LOSDataEvent* previous = event;
            event = nullptr;
            Release(previous);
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
struct LOSCheckArray
{
    LOSCheckPtr* entries;    // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unknown0C;  // 0C
    std::uint32_t size;      // 10
};

class SkyrimVM
{
public:
    bool FindQueuedLOSCheck(VMHandle a_handle, FormID a_viewer, FormID a_target, LOSCheckPtr& a_result);

private:
    std::uint8_t unknown000[0x708];     // 000
    LOSCheckArray queuedLOSEventChecks; // 708
};
