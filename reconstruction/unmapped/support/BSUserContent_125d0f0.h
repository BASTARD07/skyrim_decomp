// Source exposure: mixed (community headers through BSUserContent.h; the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BSPlatform::BSUserContent, BSPlatform::TextPair, BSTArray, BSStringT_5f8e60: from BSUserContent.h, labelled there
// BSPlatform::ContentObject228: from bscore/BSUserContent_584ba0.h, labelled there
// ClearShared575d80, ClearShared1272350, a_array, a_release: GUESS(low) STANDIN; the two functions empty an array of shared pointers and give the storage back
// Adapted bodies: none.
#pragma once

#include "BSUserContent.h"

// noinline: the game has this destructor out of line at 0x144690, and the destructor at 0x125d0f0 calls it there.
extern template BSTArray<BSStringT_5f8e60>::~BSTArray();
// noinline: the game has this destructor out of line at 0x585610, and the destructor at 0x125d0f0 calls it there.
extern template BSTArray<BSPlatform::TextPair>::~BSTArray();

void ClearShared575d80(BSTArray<std::shared_ptr<void>>& a_array, bool a_release);  // callee at 0x575d80
void ClearShared1272350(BSTArray<std::shared_ptr<BSPlatform::ContentObject228>>& a_array, bool a_release);  // callee at 0x1272350

// The two arrays of shared pointers empty themselves before their storage goes.
template <>
inline BSTArray<std::shared_ptr<void>>::~BSTArray()
{
    ClearShared575d80(*this, true);
}

template <>
inline BSTArray<std::shared_ptr<BSPlatform::ContentObject228>>::~BSTArray()
{
    ClearShared1272350(*this, true);
}
