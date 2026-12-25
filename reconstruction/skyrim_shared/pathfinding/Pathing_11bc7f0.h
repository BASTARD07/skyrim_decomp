// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// RefCounted11bc7f0: STANDIN GUESS(low); the counted object behind the first argument, whose real type is not established
// object: GUESS(low)
#pragma once

#include "Pathing.h"

// A shared object; only its count and its destructor are seen here.
class RefCounted11bc7f0 : public BSIntrusiveRefCounted
{
public:
    virtual ~RefCounted11bc7f0();  // 00
};
