// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body and the cited community body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:10360
// 0x784b70 ProcessLists::RemoveTempEffectsForCell
// Adapted bodies: ProcessLists::RemoveTempEffectsForCell and CellEffectPredicate follow the first cited sibling body (CC0-1.0); the second one has the same name but walks linked lists itself, and nothing was adapted from it; this game removes the decals last and makes no separate call that shrinks a list. BSSpinLockGuard::operator= has the test of the lock transfer there, but releases the old lock itself instead of swapping. The BSSpinLockGuard constructor and destructor follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), with a pointer that is tested first as in bscore/BSSpinLockGuard_199fa0.h
#include "ProcessLists_784b70.h"

// Removes the temporary effects and the decals of a cell. Each list is searched under its own lock.
void ProcessLists::RemoveTempEffectsForCell(const TESObjectCELL* cell)
{
    const CellEffectPredicate predicate(cell);
    BSSpinLockGuard           lock(globalEffectsLock);
    Function789ef0(globalTempEffects, predicate);
    lock = BSSpinLockGuard(magicEffectsLock);
    Function789ef0(magicEffects, predicate);
    g_decalManager21a3df8->RemoveAllDecalsFromCell(cell);
}
