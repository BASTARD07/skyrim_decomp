// Source exposure: mixed (CrashLogger PDB declarations and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1599550 BSSystemUtility::ctor
// Adapted bodies: none
#include "BSSystemUtility_1599550.h"

#include <cstring>

// Initializes BSSystemUtility bases, clears its 0x80-byte buffer, and sets initial state fields.
BSSystemUtility::BSSystemUtility()
    : unkE0(0)
    , unkE8(0)
    , unkF0(0)
    , unkF8(0)
    , unk100(0)
    , unk108(0)
    , unk110(0)
    , unk114(false)
    , unk118(0)
    , lostFocus(false)
    , unk11D(false)
    , unk11E(false)
    , unk11F(true)
    , unk121(false)
{
    std::memset(unk60, 0, sizeof(unk60));
}
