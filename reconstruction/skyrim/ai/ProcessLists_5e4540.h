// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: declarations; the lock guard is adapted from the community body, except its move assignment
// Adapted bodies: the SpinLockGuard6437f0 constructor and destructor follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), with a pointer that is tested first as in bscore/BSSpinLockGuard_199fa0.h; the move assignment has the form of the one of BSReadLockGuard in the merged bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:893 (names only; CC0-1.0)
// ProcessLists, globalTempEffects, globalEffectsLock, magicEffects, magicEffectsLock, TESObjectCELL, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/ProcessLists.h
// ProcessLists::RemoveTempEffectsForCell, cell, TempEffectArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessLists::SuspendReferenceTempEffects, ahReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there
// ProcessLists::AddEffect, a_effect, a_rhs, a_lock: GUESS(low); as in the merged unit skyrim_shared/tempeffects/BSTempEffectWeaponBlood_4b5aa0.h
// a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, unk128, g_processLists219e570: GUESS(low); the global as in the merged units skyrim/ai/ActorProcess_6f5820.h
// BSSpinLockGuard (SpinLockGuard6437f0 here), BSSpinLockGuard::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); another name than the merged guard, whose constructor is a call
// SpinLockGuard6437f0::operator=: GUESS(low); the community class deletes this operator
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h; BSTArray: from bscore/BSTArray.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; BSPointerHandle: from skyrim_shared/refs/BSPointerHandle_5e4540.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "skyrim_shared/world/SpinLock6437f0.h"
#include "gamebryo/nimain/NiPointer_f54030.h"

class BSTempEffect;
class TESObjectCELL;
class TESObjectREFR;

typedef BSTArray<NiPointer<BSTempEffect>> TempEffectArray;

// Holds a spin lock for its scope; a missing lock is skipped at the end.
class SpinLockGuard6437f0
{
public:
    // Takes the lock.
    explicit SpinLockGuard6437f0(SpinLock6437f0& a_lock) : _lock(&a_lock) { _lock->Lock(); }
    // Releases the lock.
    ~SpinLockGuard6437f0()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

    // Releases the lock held here and takes over the other guard's lock, unless both hold the same one.
    SpinLockGuard6437f0& operator=(SpinLockGuard6437f0&& a_rhs)
    {
        if (a_rhs._lock != _lock) {
            if (_lock) {
                _lock->Unlock();
            }
            _lock = a_rhs._lock;
            a_rhs._lock = nullptr;
        }
        return *this;
    }

private:
    SpinLock6437f0* _lock;  // 00
};

// The lists of the actors and the effects the game keeps running.
class ProcessLists
{
public:
    void RemoveTempEffectsForCell(const TESObjectCELL* cell);                // 0x784b70
    void AddEffect(BSTempEffect* a_effect);                                  // callee at 0x784ad0
    void SuspendReferenceTempEffects(TESObjectREFR* a_ref);                  // 0x785130
    void SuspendReferenceTempEffects(BSPointerHandle<TESObjectREFR> ahReference);

private:
    std::uint64_t   unk000[29];         // 000
    TempEffectArray globalTempEffects;  // 0E8
    SpinLock6437f0  globalEffectsLock;  // 100
    TempEffectArray magicEffects;       // 108
    SpinLock6437f0  magicEffectsLock;   // 120
    std::uint64_t   unk128[25];         // 128
};
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");

extern ProcessLists* g_processLists219e570;  // rva: 0x219e570
