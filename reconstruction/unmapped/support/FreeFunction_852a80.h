// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the types of the merged unit 0x8534d0.
// FlagOwner_8534d0, HandleSource_8534d0: from the included header, labelled there
// Function852a80, a_owner, a_bit, a_source: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_8534d0.h"

// Clears a bit in the flags kept for a source.
void Function852a80(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source);  // compared: 0x852a80
