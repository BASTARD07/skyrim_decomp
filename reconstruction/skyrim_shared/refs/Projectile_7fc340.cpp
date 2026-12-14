// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fc340 Projectile::Function7fc340
// Adapted bodies: none.
#include "Projectile_7fc340.h"

// TestBit: GUESS(low); a flag-word bit test by bit index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

bool Projectile::Function7fc340(std::uint32_t a_unused, bool a_flag)
{
    if (!TestBit(baseObject->unk80, 5))
        return false;

    if (TestBit(flags.raw, 9))
        return false;

    if (soundHandle.IsValid())
    {
        soundHandle.Stop();
        if (soundHandle.IsValid())
            soundHandle.Functioncc9dd0();
    }

    if (!a_flag)
    {
        BGSSoundDescriptorForm* sound = baseObject->soundDescriptor;
        if (sound)
            sound->PlaySound(0, &location, 0);
    }

    flags.bits.bit9 = true;
    return true;
}
