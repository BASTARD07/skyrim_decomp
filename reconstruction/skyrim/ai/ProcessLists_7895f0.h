// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InitializeCriticalSection, DeleteCriticalSection, EnterCriticalSection, LeaveCriticalSection: OBSERVED; an import of the image
// CriticalSection, CriticalSection::Lock, CriticalSection::Unlock, CriticalSection::Get, CriticalSection::section: GUESS(low)
// CriticalSectionGuard, CriticalSectionGuard::lock: GUESS(low)
// CloseActor, CloseActor::actor, CloseActor::distanceSquared: GUESS(low)
// kCloseActorCapacity, g_closeActors324e5a0: GUESS(low)
// a_lock: GUESS(low)
// Function7895f0: GUESS(low); declared in ProcessLists_219e570.h
#pragma once

#include <cstring>

#include "ProcessLists_219e570.h"

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION* a_section);

// A lock of the operating system.
class CriticalSection
{
public:
    CriticalSection() { InitializeCriticalSection(Get()); }
    ~CriticalSection() { DeleteCriticalSection(Get()); }

    void Lock() { EnterCriticalSection(Get()); }
    void Unlock() { LeaveCriticalSection(Get()); }

private:
    _RTL_CRITICAL_SECTION* Get() { return reinterpret_cast<_RTL_CRITICAL_SECTION*>(this); }

    void* section[5];  // 00
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

// Holds a lock for a scope.
class CriticalSectionGuard
{
public:
    explicit CriticalSectionGuard(CriticalSection& a_lock) : lock(a_lock) { lock.Lock(); }
    ~CriticalSectionGuard() { lock.Unlock(); }

    CriticalSection& lock;  // 00
};

// An actor and how far it is from the player.
struct CloseActor
{
    ActorHandle actor;            // 0
    float       distanceSquared;  // 4
};

constexpr std::uint32_t kCloseActorCapacity = 64;
extern CloseActor       g_closeActors324e5a0[2][kCloseActorCapacity];
