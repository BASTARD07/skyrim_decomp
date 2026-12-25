// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: PlayerControls::Function7af7b0 drafted from the pinned image listing before the cited sibling body of the same function was read; the array members are adapted from the cited siblings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1326 (BSTArray::RemoveAt, BSTArray::Clear)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_f_o2.cpp:57 (BSTArray::Find, BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:651 (BSTArray::Clear)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 (BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141200690.cpp:34 (BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_a_o2.cpp:704 (BSTArray::RemoveAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a97480.cpp:34 (BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_7_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3ops-nipoint3.cpp:101 (BSTArray::QData)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (BSTArray::Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_3_f4.cpp:218 (the same removal under the lock, there without a real name)
// 0x7af7b0 PlayerControls::Function7af7b0
// guard, index, found: GUESS(low)
// Adapted bodies: BSTArray::QData, BSTArray::operator[], BSTArray::Find, BSTArray::Clear and BSTArray::RemoveAt from the cited sibling sources (CC0-1.0); BSTArray::operator[] also has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PlayerControls_7af7b0.h"

// Takes an actor off the list of those interested in the player's actions.
void PlayerControls::Function7af7b0(const ActorHandle& a_actor)
{
    BSSpinLockGuard     guard(actorArrayLock);
    const std::uint32_t index = actionInterestedActor.Find(a_actor);
    if (index != BSTArray<ActorHandle>::kNotFound) {
        actionInterestedActor.RemoveAt(index);
    }
}
