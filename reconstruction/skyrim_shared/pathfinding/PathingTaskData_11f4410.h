// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing; sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under "Adapted bodies", which follow solved units.
// Adapted bodies: BSTSmartPointer::operator=, IncRef and DecRef follow BSPathingLocation_11b66b0.h; ScrapArray11f4410::~ScrapArray11f4410 follows bscore/BSTArray_4d6730.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:113 resembles BSPathingRequest::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_0_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:115 resembles BSPathingRequest::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1146 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// PathingTaskData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest: EXE_RTTI; that the member at 0x30 is this class is not proven
// BSTSmartPointer, BSTArrayBase, BSScrapArrayAllocator, BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IncRef, DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named there on BSIntrusiveRefCounted
// BSPathingRequest::refCount, BSTSmartPointer::ptr: GUESS(low)
// ScrapArray11f4410::Clear, a_free: GUESS(low); the callee takes one true flag
// ScrapArray11f4410, CountedArray11f4410, CountedArray11f4410::refCount, CountedArray11f4410::unk04, CountedArray11f4410::array, CountedArray11f4410::unk28: GUESS(low)
// PathingTaskData::Function11f4410, a_request, a_counted, a_rhs: GUESS(low)
// TaskSolution11f4410, TaskSolution11f4410::unk00, TaskSolution11f4410::status, TaskArray11f4410, TaskArray11f4410::data, TaskArray11f4410::capacity, TaskArray11f4410::unk0C, TaskArray11f4410::size, TaskArray11f4410::unk14, TaskArray11f4410::operator[], a_index: GUESS(low)
// PathingTaskData::unk00, PathingTaskData::request, PathingTaskData::solution, PathingTaskData::unk40, PathingTaskData::lock, PathingTaskData::requests, PathingTaskData::solutions, PathingTaskData::unk80, PathingTaskData::searching, PathingTaskData::unk89, PathingTaskData::unk8A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"

// A shared pathing request; only its reference count is used here.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    // Adds one holder.
    void IncRef()
    {
        // atomic increment of the shared reference count
        _InterlockedIncrement(&refCount);
    }

    // Drops one holder and deletes the request after the last.
    void DecRef()
    {
        // atomic decrement of the shared reference count
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};

// A scratch array that clears itself when destroyed; the element type is unknown.
class ScrapArray11f4410 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Frees the elements and the storage.
    ~ScrapArray11f4410() { Clear(true); }

    void Clear(bool a_free);  // callee at 0x11f7ba0
};
static_assert(sizeof(ScrapArray11f4410) == 0x20, "ScrapArray11f4410 size");

// A shared object that owns a scratch array; its own type is unknown.
struct CountedArray11f4410
{
    // Adds one holder.
    void IncRef()
    {
        // atomic increment of the shared reference count
        _InterlockedIncrement(&refCount);
    }

    // Drops one holder and deletes the object after the last.
    void DecRef()
    {
        // atomic decrement of the shared reference count
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long refCount;            // 00
    std::uint32_t unk04;      // 04
    ScrapArray11f4410 array;  // 08
    std::uint64_t unk28;      // 28
};
static_assert(sizeof(CountedArray11f4410) == 0x30, "CountedArray11f4410 size");

// Holds one reference to a shared object. Declared here because the shared one has no assignment operator.
template <class T>
struct BSTSmartPointer
{
    // Takes a reference to the other holder's object and drops the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* next = a_rhs.ptr;
        T* previous = ptr;
        if (next != previous) {
            if (next) {
                next->IncRef();
            }
            ptr = next;
            if (previous) {
                previous->DecRef();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// The result of one request; partial view.
struct TaskSolution11f4410
{
    std::uint32_t unk00;   // 00
    std::uint32_t status;  // 04; guess: nonzero once the search has ended
};

// An engine array of pointers; partial view without its destructor.
template <class T>
struct TaskArray11f4410
{
    // Gives one element.
    T& operator[](std::uint32_t a_index) { return data[a_index]; }

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(TaskArray11f4410<void*>) == 0x18, "TaskArray11f4410 size");

// The work of one pathing task; partial view, the base class is left as unknown bytes.
class PathingTaskData
{
public:
    void Function11f4410(const BSTSmartPointer<BSPathingRequest>& a_request,
                         const BSTSmartPointer<CountedArray11f4410>& a_counted);  // compared: 0x11f4410

    std::uint8_t unk00[0x30];                         // 00
    BSTSmartPointer<BSPathingRequest> request;        // 30
    BSTSmartPointer<TaskSolution11f4410> solution;    // 38
    void* unk40;                                      // 40
    BSSpinLock lock;                                  // 48
    TaskArray11f4410<BSPathingRequest*> requests;     // 50
    TaskArray11f4410<TaskSolution11f4410*> solutions; // 68
    BSTSmartPointer<CountedArray11f4410> unk80;       // 80
    bool searching;                                   // 88
    bool unk89;                                       // 89
    std::uint8_t unk8A[0x6];                          // 8A
};
static_assert(offsetof(PathingTaskData, lock) == 0x48, "PathingTaskData::lock offset");
static_assert(offsetof(PathingTaskData, solutions) == 0x68, "PathingTaskData::solutions offset");
static_assert(offsetof(PathingTaskData, unk80) == 0x80, "PathingTaskData::unk80 offset");
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");
