// Source exposure: mixed (the pinned image listing and CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xddb770 GFxButtonCharacter::Functionddb770
// Adapted bodies: none.
#include "GFxButtonCharacter_ddb770.h"

// Sets the first flag, then brings the second one in line with it and with the movie.
void GFxButtonCharacter::Functionddb770(bool a_set)
{
    SetFlag(kFlagBit0, a_set);
    GFxMovieRoot* root = GetMovieRoot();
    if (root) {
        const bool second = !a_set && IsBitSet(root->flags, GFxMovieRoot::kRootFlagBit11);
        if (second != HasFlag(kFlagBit3)) {
            SetFlag(kFlagBit3, second);
            if (parent && !parent->HasFlag(kFlagBit3)) {
                Slot4A();
            }
        }
        GetMovieRoot()->flags |= 1u << GFxMovieRoot::kRootFlagBit10;
    }
}
