// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the executable's run-time type information and strings; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5b3080, Function5b2690, a_entry, a_data, g_string18f4810, g_string18f4878, g_string18f4888, g_string3211208: GUESS(low); g_string3211208 is the name of the merged bscore/BSString_17437d0.cpp
// g_downloadCount3211194: GUESS(low); the name the merged FreeFunction_5b15d0.h uses
// GFxValue, ContentMenu, BSString, g_contentMenu3211220, g_string18eee40: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/FreeFunction_5b55b0.h"

extern const char    g_string18f4810[];       // external: 0x18f4810
extern const char    g_string18f4878[];       // external: 0x18f4878
extern const char    g_string18f4888[];       // external: 0x18f4888
extern BSString      g_string3211208;         // external: 0x3211208
extern std::uint32_t g_downloadCount3211194;  // external: 0x3211194

// Declared again because the merged FreeFunction_5b2690.h has another BNETRequester than the header of ContentMenu.
void Function5b2690(GFxValue& a_data);   // compared callee: 0x5b2690
void Function5b3080(GFxValue& a_entry);  // compared: 0x5b3080
