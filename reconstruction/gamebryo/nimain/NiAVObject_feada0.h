// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry, NiAVObject, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BlendGeometry, BlendProperties, BlendPair, goesOn, a_target, a_source, a_amount, a_result: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bshavok/NiAVObject_1054aa0.h"

// Gives the first geometry copies of its shading properties that are mixed with those of the second one.
void BlendProperties(BSGeometry* a_target, BSGeometry* a_source, float a_amount);  // callee at 0xfea1d0

// NOTE: nothing reads or writes the last argument; it is only handed on.
bool BlendGeometry(NiAVObject* a_target, NiAVObject* a_source, float a_amount, void* a_result);  // compared: 0xfeada0
