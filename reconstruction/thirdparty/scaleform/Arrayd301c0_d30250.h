// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp through Arrayd36d40.h; CrashLogger PDB names through StoredGASValue.h; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Valuesd30250: GUESS(low); HashTypes_d2ff80::Values in HashTypes_d2ff80.h is the same array on the plain base that has no constructor
// StoredGASValue: declared in StoredGASValue.h
#pragma once

#include "Arrayd301c0.h"
#include "StoredGASValue.h"

// An array of script values.
using Valuesd30250 = Arrayd301c0<StoredGASValue>;

// Out of line for script values; the unit ValueArrayd36f90_d36f90 has the body.
template <>
void Valuesd30250::Resize(const void* a_heapAddr, UPInt a_newSize);  // callee at 0xd36f90
