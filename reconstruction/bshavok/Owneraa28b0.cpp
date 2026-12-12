// Source exposure: mixed (community headers; the pinned image listing; through hkReferencedObject_aa29b0.h, sibling-build symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the listing; the lock state layout and imports are local stand-ins. Stamped as a twin of matched 0xaa29b0 (bshavok/hkReferencedObject_aa29b0): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xaa28b0 Owneraa28b0::Functionaa28b0
// CI hash: 0xaa28b0 ?Functionaa28b0@Owneraa28b0@@SAXPEBQEBV1@HH@Z
#include "Owneraa28b0.h"
#include <cstdint>

// TlsGetValue, TlsSetValue, EnterCriticalSection, LeaveCriticalSection: OBSERVED; Win32 imports of the target
// CRITICAL_SECTION: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local copy of REX::W32::CRITICAL_SECTION with HANDLE written as void*
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_lockState_aa28b0, g_lockTlsIndex_aa28b0: GUESS(low) STANDIN
struct CRITICAL_SECTION
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uintptr_t spinCount;
};

static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

// LockState: STANDIN GUESS(low); layout not recovered beyond the members used here
// mode, count, section: GUESS(low)
// unknown00, unknown18: GUESS(low)
struct LockState
{
    std::uint8_t unknown00[0x10];
    std::uint32_t mode;
    std::int32_t count;
    std::uint8_t unknown18[0x10];
    CRITICAL_SECTION section;
};

extern LockState* g_lockState_aa28b0;

extern std::uint32_t g_lockTlsIndex_aa28b0;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long a_index, void* a_value);

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

// kLockModeNone, kLockOwnerTag, IsLockHeld, LockReferences, UnlockReferences: GUESS(low)
// The lock mode under which reference counts are not guarded.
constexpr std::uint32_t kLockModeNone = 0;

// The thread-local value a thread stores while it holds the shared lock.
constexpr std::uint32_t kLockOwnerTag = 0x23df4554;

// Returns whether the calling thread's slot holds the owner tag.
static inline bool IsLockHeld()
{
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(TlsGetValue(g_lockTlsIndex_aa28b0))) == kLockOwnerTag;
}

// Counts one more entry if this thread holds the lock, else enters it and stores the owner tag.
static inline void LockReferences(LockState* a_state)
{
    if (IsLockHeld()) {
        ++a_state->count;
    } else {
        EnterCriticalSection(&a_state->section);
        a_state->count = 1;
        TlsSetValue(g_lockTlsIndex_aa28b0, reinterpret_cast<void*>(static_cast<std::uintptr_t>(kLockOwnerTag)));
    }
}

// Drops one entry; at zero or below clears the owner tag and leaves the lock.
static inline void UnlockReferences(LockState* a_state)
{
    if (--a_state->count <= 0) {
        TlsSetValue(g_lockTlsIndex_aa28b0, nullptr);
        LeaveCriticalSection(&a_state->section);
    }
}

// Drops one reference from each of a_count objects read a_stride bytes apart, under the lock unless locking is off or already held.
void Owneraa28b0::Functionaa28b0(const Owneraa28b0* const* a_objects, int a_count, int a_stride)
{
    LockState* state = g_lockState_aa28b0;
    if (state->mode == kLockModeNone || IsLockHeld()) {
        for (int i = 0; i < a_count; ++i) {
            (*a_objects)->removeReferenceLockUnchecked();
            a_objects = reinterpret_cast<const Owneraa28b0* const*>(reinterpret_cast<const char*>(a_objects) + a_stride);
        }
    } else {
        LockReferences(state);
        for (int i = 0; i < a_count; ++i) {
            (*a_objects)->removeReferenceLockUnchecked();
            a_objects = reinterpret_cast<const Owneraa28b0* const*>(reinterpret_cast<const char*>(a_objects) + a_stride);
        }
        UnlockReferences(state);
    }
}
