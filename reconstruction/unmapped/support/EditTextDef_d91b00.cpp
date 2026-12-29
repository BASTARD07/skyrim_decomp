// Source exposure: mixed (community headers and the pinned image listing, through the included header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8e9e0 EditTextDef_d91b00::`scalar deleting destructor'
// CI hash: 0xd8e9e0 ??_GEditTextDef_d91b00@@UEAAPEAXI@Z
// Adapted bodies: none
#include "EditTextDef_d91b00.h"

// Gives up the two texts and the font; the compiler writes the deleting destructor beside it.
EditTextDef_d91b00::~EditTextDef_d91b00() = default;
