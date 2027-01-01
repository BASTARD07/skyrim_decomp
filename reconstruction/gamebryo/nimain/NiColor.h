// Source exposure: mixed (community headers, CrashLogger layouts and the pinned image listing).
// Code origin: declarations from shader units, checked against the generated NiColor_e5e1ad7d layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColor, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColor, red, green, blue: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");
