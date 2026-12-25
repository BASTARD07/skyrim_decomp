// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: BGSDecalManager::UpdateSimpleDecals adapted from the cited sibling body and corrected to the pinned image listing; the lock was drafted from the listing before the cited body of the same shape was read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:36
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 (BSNonReentrantSpinLock::Lock)
// Community source: BSNonReentrantSpinLock::Lock and BSNonReentrantSpinLock::Unlock resemble powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp:12 and :20 (found by the origin check after drafting; that file was not opened; nothing was adapted from it; GPL-3.0)
// BSGraphics, Renderer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Renderer::Function1009cf0, Renderer::Function1009d10, g_renderer3331f40: GUESS(low); the functions named as in the merged units bsshader/Renderer_1009cf0.h and bsshader/Renderer_1009d10.h, which the CrashLogger PDB calls Renderer_Lock and Renderer_Unlock
// BSNonReentrantSpinLockGuard, a_lock, lock, g_decalLock21a3df0, kFinalizeState, a_milliseconds: GUESS(low)
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock, BSNonReentrantSpinLock::uiLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling waits longer after many tries and frees the word in another way
// Adapted bodies: BGSDecalManager::UpdateSimpleDecals from the cited sibling; BSNonReentrantSpinLock::Lock has the shape of the cited sibling body
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../tempeffects/BSTempEffectGeometryDecal_4ab410.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

namespace BSGraphics
{
    // Partial view: only the two calls.
    class Renderer
    {
    public:
        void Function1009cf0();  // enters the renderer's lock; callee at 0x1009cf0
        void Function1009d10();  // leaves the renderer's lock; callee at 0x1009d10
    };
}
extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40

// A lock of one word that its own holder must not take again.
class BSNonReentrantSpinLock
{
public:
    // Waits until the word is free and takes it.
    void Lock()
    {
        // take the free word atomically, giving up the time slice between tries
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence after taking the word
    }

    // Frees the word.
    void Unlock()
    {
        uiLock = 0;
        _mm_mfence();  // full fence after freeing the word
    }

    long uiLock;  // 00; 0 while free, 1 while taken
};
extern BSNonReentrantSpinLock g_decalLock21a3df0;

// Holds a lock for as long as it lives.
class BSNonReentrantSpinLockGuard
{
public:
    explicit BSNonReentrantSpinLockGuard(BSNonReentrantSpinLock& a_lock) : lock(a_lock) { lock.Lock(); }
    ~BSNonReentrantSpinLockGuard() { lock.Unlock(); }

    BSNonReentrantSpinLock& lock;  // 00
};
