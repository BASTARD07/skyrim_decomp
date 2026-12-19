// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c8a10 BSScript::Internal::RawFuncCallQuery::`scalar deleting destructor'
// CI hash: 0x14c8a10 ??_GRawFuncCallQuery@Internal@BSScript@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSScript_14c8a10.h"

// Emission helper, not compared: constructing the class makes the compiler emit its vftable and
// the deleting destructor beside it.
BSScript::Internal::RawFuncCallQuery::RawFuncCallQuery()
{
}
