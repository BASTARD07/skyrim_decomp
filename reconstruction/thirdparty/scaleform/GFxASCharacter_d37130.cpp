// Source exposure: mixed (the pinned image listing and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing.
// 0xd37130 GFxASCharacter::Functiond37130
// Adapted bodies: none
#include "GFxASCharacter_d37130.h"

// Stores a_flag in this object's flag byte, then sets bit 0x400 in the flags word
// of the movie root that the object's virtual slot 21 returns.
void GFxASCharacter::Functiond37130(bool a_flag)
{
    flag_f0 = a_flag;
    GFxMovieRoot* root = GetMovieRoot();
    root->flags |= 0x400;
}
