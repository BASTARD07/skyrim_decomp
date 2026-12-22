// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25c440 BGSApparatus::ctor
// Adapted bodies: none.
#include "BGSApparatus_25c440.h"

// Constructs a BGSApparatus form, sets its form type to apparatus, and marks its default form flag.
BGSApparatus::BGSApparatus()
{
    formType1A = 0x21u;
    SetFormFlag(true);
}
