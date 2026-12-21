// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd02b10 BSWin32GamerProfile::sub_140C17690
// Adapted bodies: none
#include "BSWin32GamerProfile_d02b10.h"

// Submit two default profile entries when the system utility check succeeds.
void BSWin32GamerProfile::sub_140C17690()
{
    BSWin32SystemUtility* utility = BSWin32SystemUtility::Function1598ef0();
    if (utility->Function15993d0())
    {
        ProfileEntryd02b10 first;
        Functioncfac30(&first, 1u, 1u, 4u);
        profile.Functiond03100(&first);

        ProfileEntryd02b10 second;
        Functioncfac30(&second, 1u, 1u, 1u);
        profile.Functiond03100(&second);
    }
}
