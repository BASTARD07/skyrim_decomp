// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x951830 MagicFavorites::sub_14089A220
// Adapted bodies: none.
#include "MagicFavorites_951830.h"

// Releases both favorite arrays when non-null and zeroes their element counts.
void MagicFavorites::sub_14089A220()
{
    list10.Clear();
    list28.Clear();
}
