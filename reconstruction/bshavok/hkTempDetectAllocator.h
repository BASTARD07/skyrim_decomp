// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB name, community and sibling notices through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkTempDetectAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// DeleteCriticalSection: OBSERVED
// LockC77bf0, lock, allocator, calls, unk58, operator delete: GUESS(low) STANDIN
// hkMemoryAllocator, CallTree_ab9340, CRITICAL_SECTION: declared and labelled in the included headers
#pragma once

#include "bscore/BSCriticalSection_cea7e0.h"
#include "bshavok/hkTrackerScanSnapshot_ab9340.h"

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION*);

struct LockC77bf0 : CRITICAL_SECTION
{
    LockC77bf0();

    // Release the critical section when the allocator destroys its lock.
    ~LockC77bf0() { DeleteCriticalSection(this); }
};

class hkTempDetectAllocator : public hkMemoryAllocator
{
public:
    hkTempDetectAllocator();
    ~hkTempDetectAllocator() override = default;

    // No storage release on the class-local delete path, as in hkThreadMemory_10a1a00.h.
    static void operator delete(void*, std::size_t) {}

    LockC77bf0 lock;
    hkMemoryAllocator* allocator;
    CallTree_ab9340 calls;
    unsigned char unk58[0x48];
};
static_assert(sizeof(hkTempDetectAllocator) == 0xa0, "allocator size");
