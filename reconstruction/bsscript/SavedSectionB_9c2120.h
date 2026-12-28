// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// SavedSectionB_9c2120, Function9c2120, Callback9c2120, CallbackPointer9c2120, Registration9c2120, Teardown9c2bf0, Discard, a_key, a_value, unk00, lock, unk14, callbacks, refCount, callback, held, guard, context, kScriptContext: GUESS(low) STANDIN; the merged bsscript/SkyrimVM_9e3fb0.h names the class SavedSectionB and the function as here
// ScatterTable_9ba710: from the included header, labelled there
// BSSpinLock, BSSpinLockGuard, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/ScatterTable_9ba710.h"

// An object that several owners share.
class Callback9c2120
{
public:
    virtual ~Callback9c2120();  // 00

    // volatile: changed by several threads through the interlocked intrinsics
    volatile long refCount;  // 08
};

// Holds one reference to such an object.
struct CallbackPointer9c2120
{
    // The last holder deletes the object.
    ~CallbackPointer9c2120()
    {
        Callback9c2120* held = callback;
        // atomic: the count is shared between threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    Callback9c2120* callback;  // 00
};

// What the table keeps for a key.
struct Registration9c2120
{
    std::uint64_t         unk00;     // 00
    CallbackPointer9c2120 callback;  // 08
};

// What the table does with an entry that goes away.
struct Teardown9c2bf0
{
    // noexcept: the exception data of the compared function has no entry for the call
    static void Discard(std::uint64_t* a_key, Registration9c2120* a_value) noexcept;  // callee at 0x9c2bf0
};

// One of the saved sections of the script state. Partial view.
class SavedSectionB_9c2120
{
public:
    // Drops all registrations.
    void Function9c2120();  // compared: 0x9c2120

    std::uint8_t                                                           unk00[0xC];  // 00
    BSSpinLock                                                             lock;        // 0C
    std::uint8_t                                                           unk14[0xC];  // 14
    ScatterTable_9ba710<std::uint64_t, Registration9c2120, Teardown9c2bf0> callbacks;   // 20
};
static_assert(offsetof(SavedSectionB_9c2120, lock) == 0xC, "SavedSectionB_9c2120::lock offset");
static_assert(offsetof(SavedSectionB_9c2120, callbacks) == 0x20, "SavedSectionB_9c2120::callbacks offset");
