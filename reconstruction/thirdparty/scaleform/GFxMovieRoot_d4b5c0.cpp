// Source exposure: mixed (names and one body from the sibling decompilation momusdigital/f4_decomp@ac7151ed; community headers and CrashLogger PDB names through GFxMovieRoot.h; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Labels: in this unit's header and in the header it includes.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_3_o2.cpp:643
// Adapted bodies: GFxMovieRoot::IsFocused, from src/f4staging/f4blk_142100000_3_o2.cpp:643 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4b5c0 GFxMovieRoot::IsFocused
// CI hash: 0xd4b5c0 ?IsFocused@GFxMovieRoot@@QEAA_NPEAUGFxASCharacter@@@Z
#include "GFxMovieRoot_d4b5c0.h"

// Says whether the character is the last focused one of any focus group.
bool GFxMovieRoot::IsFocused(GFxASCharacter* character)
{
    for (std::uint32_t i = 0; i < focusGroupCount; ++i) {
        if (PlainCharacter_d4b5c0(focusGroups[i].lastFocused) == character) {
            return true;
        }
    }
    return false;
}
