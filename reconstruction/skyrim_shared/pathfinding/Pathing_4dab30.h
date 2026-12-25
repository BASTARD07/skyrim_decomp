// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except the body that the .cpp names under Adapted bodies; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Function4df3e0, a_first, a_second, a_items, kReservedItems, linked, items: GUESS(low); called without an object, whose member it is, if anyone's, is not known
#pragma once

#include "Pathing.h"

// guess: tells whether two navmeshes are linked through their neighbours; the list is scratch space.
bool Function4df3e0(const BSNavmeshInfo* a_first, const BSNavmeshInfo* a_second, BSScrapArray<const BSNavmeshInfo*>& a_items);
