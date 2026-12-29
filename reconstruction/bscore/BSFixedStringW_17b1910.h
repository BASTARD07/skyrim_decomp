// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// GetEmptyText17b1910, empty, g_emptyText1a273a8: GUESS(low)
// BSFixedStringW: from BSFixedStringW_eb1d00.h, labelled there
#pragma once

#include "BSFixedStringW_eb1d00.h"

extern const wchar_t g_emptyText1a273a8[];  // external: 0x1a273a8, a text without characters

// The pooled wide text without characters, made at the first use.
const BSFixedStringW& GetEmptyText17b1910();
