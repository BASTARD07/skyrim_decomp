// Source exposure: mixed (the pinned image listing and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing.
// 0xd39ca0 GFxASCharacter::Functiond39ca0
// Adapted bodies: none
#include "GFxASCharacter_d39ca0.h"

// Sets or clears bit 0 of the flags word from a_enable, then sets flag 0x400 on the root object.
void GFxASCharacter::Functiond39ca0(bool a_enable)
{
    std::uint32_t value = flags;
    if (a_enable) {
        value |= 1u;
    } else {
        value &= ~1u;
    }
    flags = value;

    GFxMovieRoot* root = GetMovieRoot();
    root->flags |= 0x400u;
}
