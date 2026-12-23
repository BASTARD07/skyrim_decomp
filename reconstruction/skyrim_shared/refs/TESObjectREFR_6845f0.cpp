// Source exposure: mixed (pinned image listing; community declarations through TESObjectREFR.h; CrashLogger PDB names).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6845f0 TESObjectREFR::Function6845f0
// CI hash: 0x6845f0 ?Function6845f0@TESObjectREFR@@QEAAXPEAXMM00_N11@Z
// Adapted bodies: none
#include "TESObjectREFR_6845f0.h"

// With either object given, runs the two helper steps with the same arguments.
void TESObjectREFR::Function6845f0(void* a_target, float a_x, float a_y, void* a_first, void* a_second, bool a_flagA, bool a_flagB, bool a_flagC)
{
    if (a_first || a_second) {
        Function677370(a_target, a_x, a_y, a_first, a_second, a_flagC);
        Function684740(a_target, a_x, a_y, a_first, a_second, a_flagA, a_flagB);
    }
}
