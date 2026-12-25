// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// PathingTaskData: EXE_RTTI; the bases are those of the type information
// ScrapArray11f4410, CountedArray11f4410: STANDIN GUESS(low); a scratch array whose element type is not known, and the shared object that owns it
// Clear, a_free, Function11f4410, a_request, a_counted, request, unk04, array, unk28, unk38, unk40, lock, unk50, unk68, unk80, unk88, unk89: GUESS(low); that the member at 30 is a BSPathingRequest is not proven
#pragma once

#include "BSPathingLocation.h"
#include "bscore/BSSpinLock.h"
#include "bsinput/BSWin32TaskletData.h"

// A scratch array whose elements have destructors; the element type is not known.
class ScrapArray11f4410 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Frees the elements and the storage.
    ~ScrapArray11f4410() { Clear(true); }

    void Clear(bool a_free);  // callee at 0x11f7ba0
};
static_assert(sizeof(ScrapArray11f4410) == 0x20, "ScrapArray11f4410 size");

// A shared object that owns a scratch array.
class CountedArray11f4410 : public BSIntrusiveRefCounted
{
public:
    std::uint32_t     unk04;  // 04
    ScrapArray11f4410 array;  // 08
    std::uint64_t     unk28;  // 28
};
static_assert(sizeof(CountedArray11f4410) == 0x30, "CountedArray11f4410 size");

// The work of one pathing task.
class PathingTaskData :
    public BSWin32TaskletData,    // 00
    public BSIntrusiveRefCounted  // 28
{
public:
    ~PathingTaskData() override;  // 00

    void Function11f4410(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<CountedArray11f4410>& a_counted);

    BSTSmartPointer<BSPathingRequest>    request;  // 30
    void*                                unk38;    // 38
    void*                                unk40;    // 40
    BSSpinLock                           lock;     // 48
    BSTArray<void*>                      unk50;    // 50
    BSTArray<void*>                      unk68;    // 68
    BSTSmartPointer<CountedArray11f4410> unk80;    // 80
    bool                                 unk88;    // 88
    bool                                 unk89;    // 89
};
static_assert(offsetof(PathingTaskData, request) == 0x30, "PathingTaskData::request offset");
static_assert(offsetof(PathingTaskData, unk80) == 0x80, "PathingTaskData::unk80 offset");
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");
