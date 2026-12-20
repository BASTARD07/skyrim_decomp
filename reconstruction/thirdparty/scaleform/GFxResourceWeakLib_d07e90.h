// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib, GFxResourceWeakLib::Functiond07e90, ResourceLock, Scope, strongLib, resourceLock: GUESS(low)
// GFxResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SubD062c0: GUESS(low); call target 0xd062c0, no public name
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSectionD07e90
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uint64_t spinCount;
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSectionD07e90* section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSectionD07e90* section);
}

class ResourceLockD07e90
{
public:
    class Scope
    {
    public:
        explicit Scope(ResourceLockD07e90* target) : target_(target)
        {
            EnterCriticalSection(&target_->cs);
        }

        ~Scope()
        {
            LeaveCriticalSection(&target_->cs);
        }

    private:
        ResourceLockD07e90* target_;
    };

    CriticalSectionD07e90 cs;
};

class GFxResource;

class GFxResourceLibD07e90
{
public:
    std::uint8_t unk00[0x18];  // 00
};

class GFxResourceWeakLib
{
public:
    bool Functiond07e90(GFxResource* a_res);  // compared at RVA 0xd07e90

    std::uint8_t libHead[0x10];         // 00
    GFxResourceLibD07e90* strongLib;     // 10
    ResourceLockD07e90 resourceLock;     // 18
};
static_assert(offsetof(GFxResourceWeakLib, strongLib) == 0x10, "field offset");
static_assert(offsetof(GFxResourceWeakLib, resourceLock) == 0x18, "field offset");
