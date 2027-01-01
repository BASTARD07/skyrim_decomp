// Source exposure: mixed (community headers, CrashLogger layouts and the pinned image listing).
// Code origin: declarations from shader units, checked against the generated NiColorA_7eee66f4 layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorA, red, green, blue, alpha: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");
