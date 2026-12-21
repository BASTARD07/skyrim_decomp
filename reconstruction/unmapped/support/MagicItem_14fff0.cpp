// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14fff0 MagicItem::MagicItem
// Adapted bodies: none
#include "MagicItem_14fff0.h"

// Constructs the TESBoundObject, TESFullName, and BGSKeywordForm bases, initializes the effect array, and zeroes trailing fields.
MagicItem::MagicItem()
    : TESBoundObject()
    , TESFullName()
    , BGSKeywordForm()
    , effects()
    , field70(0)
    , field78(nullptr)
    , field80(0)
    , field88(nullptr)
{
}
