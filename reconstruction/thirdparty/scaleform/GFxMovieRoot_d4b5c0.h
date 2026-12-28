// Source exposure: mixed (names and one body from the sibling decompilation momusdigital/f4_decomp@ac7151ed; community headers and CrashLogger PDB names through GFxMovieRoot.h; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the class is declared in the included header.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot::IsFocused, character: GUESS(low); the body follows the file named in the .cpp
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlainCharacter_d4b5c0, a_weak, held: GUESS(low)
// GFxMovieRoot, GFxASCharacter, GFxWeakCharPtr, GFxASCharacterPtr, proxy, Release, object, lastFocused, focusGroups, focusGroupCount: from thirdparty/scaleform/GFxMovieRoot.h, labelled there
#pragma once

// GFxMovieRoot is declared in the header of its first unit.
#include "GFxMovieRoot.h"

// Gives the character behind a weak pointer as a plain pointer, or null; drops the proxy of one that is gone.
// Unlike Get, it hands no reference to the caller.
inline GFxASCharacter* PlainCharacter_d4b5c0(GFxWeakCharPtr& a_weak)
{
    GFxASCharacterPtr held;
    if (a_weak.proxy) {
        if (a_weak.proxy->character) {
            held = GFxASCharacterPtr(a_weak.proxy->character);
        } else {
            a_weak.proxy->Release();
            a_weak.proxy = nullptr;
        }
    }
    return held.object;
}
