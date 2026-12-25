// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body and the cited community bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1108
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:504 resembles BSHandleRefObject::QRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:158 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x785130 ProcessLists::SuspendReferenceTempEffects(TESObjectREFR*)
// Adapted bodies: ProcessLists::SuspendReferenceTempEffects(ObjectRefHandle), SuspendIfReference, BSTArrayIterator, BSTArray::begin and BSTArray::end follow the first cited sibling body (CC0-1.0); the compared overload was drafted from the pinned image listing before the second one, which has the same steps but passes the empty handle on for a reference nobody holds, was read; BSTArray::data, BSTArrayBase::size and BSTArrayBase::empty follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); BSHandleRefObject::QRefCount follows src/RE/B/BSHandleRefObject.cpp (MIT); BSSpinLockGuard follows src/RE/B/BSAtomic.cpp (MIT), with a pointer that is tested first as in bscore/BSSpinLockGuard_199fa0.h
#include "ProcessLists_785130.h"

// Suspends every model and shader effect on a reference. A reference that nothing holds is skipped.
void ProcessLists::SuspendReferenceTempEffects(TESObjectREFR* a_ref)
{
    if (a_ref && a_ref->QRefCount()) {
        const ObjectRefHandle handle(a_ref);
        SuspendReferenceTempEffects(handle);
    }
}
