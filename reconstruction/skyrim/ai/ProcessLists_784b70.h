// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body and the cited community body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:10360
// Adapted bodies: ProcessLists::RemoveTempEffectsForCell and CellEffectPredicate follow the first cited sibling body (CC0-1.0); the second one has the same name but walks linked lists itself, and nothing was adapted from it; this game removes the decals last and makes no separate call that shrinks a list. BSSpinLockGuard::operator= has the test of the lock transfer there, but releases the old lock itself instead of swapping. The BSSpinLockGuard constructor and destructor follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), with a pointer that is tested first as in bscore/BSSpinLockGuard_199fa0.h
// ProcessLists, ProcessLists::globalTempEffects, ProcessLists::globalEffectsLock, ProcessLists::magicEffects, ProcessLists::magicEffectsLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, offsets as in RE/P/ProcessLists.h
// ProcessLists::RemoveTempEffectsForCell, BGSDecalManager, BGSDecalManager::RemoveAllDecalsFromCell, CellEffectPredicate, CellEffectPredicate::cell, targetCell, TempEffectArray, effects, predicate, cell, lock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); RemoveAllDecalsFromCell taken from the call at the same place in the cited body
// TESObjectCELL, BSTempEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::unk000, Function789ef0, a_cell, a_rhs, g_decalManager21a3df8: GUESS(low)
// BSTArray: declared in bscore/BSTArray.h; NiPointer: declared in gamebryo/nimain/NiPointer.h
// BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLock6437f0: declared in skyrim_shared/world/SpinLock6437f0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/world/SpinLock6437f0.h"

class TESObjectCELL;
class BSTempEffect;

class BGSDecalManager
{
public:
    void RemoveAllDecalsFromCell(const TESObjectCELL* a_cell);  // callee at 0x1ffca0
};

extern BGSDecalManager* g_decalManager21a3df8;  // rva: 0x21a3df8

// guess: picks the effects that belong to a cell.
struct CellEffectPredicate
{
    // Remembers the cell.
    explicit CellEffectPredicate(const TESObjectCELL* targetCell) : cell(targetCell) {}

    const TESObjectCELL* cell;  // 00
};

typedef BSTArray<NiPointer<BSTempEffect>> TempEffectArray;

void Function789ef0(TempEffectArray& effects, const CellEffectPredicate& predicate);  // callee at 0x789ef0; guess: drops the effects of the cell

// Holds a spin lock for its scope; a missing lock is skipped at the end.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0& a_lock) : _lock(&a_lock) { _lock->Lock(); }
    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

    // Releases the lock held here and takes over the other guard's lock, unless both hold the same one.
    BSSpinLockGuard& operator=(BSSpinLockGuard&& a_rhs)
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

class ProcessLists
{
public:
    void RemoveTempEffectsForCell(const TESObjectCELL* cell);

private:
    std::uint8_t    unk000[0xE8];       // 000
    TempEffectArray globalTempEffects;  // 0E8
    SpinLock6437f0  globalEffectsLock;  // 100
    TempEffectArray magicEffects;       // 108
    SpinLock6437f0  magicEffectsLock;   // 120
    std::uint8_t    unk128[0xC8];       // 128
};
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");
