// Source exposure: mixed (community declarations, image RTTI, CrashLogger PDB size and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b19c0 AttackBlockHandler::~AttackBlockHandler
// Adapted bodies: none
#include "AttackBlockHandler_7b19c0.h"

// The constructor emits the class vftable; the implicit destructor (ten fixed strings, then
// PlayerInputHandler) gives the scalar deleting destructor compared at 0x7b19c0.
AttackBlockHandler::AttackBlockHandler()
{
}
