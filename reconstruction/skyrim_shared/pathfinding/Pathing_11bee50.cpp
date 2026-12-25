// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bee50 Pathing::Function11bee50
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bee50.h"

// Does the same as Function11bef90, but with a scratch array of its own that is dropped at the end.
bool Pathing::Function11bee50(const BSPathingRequest* a_request, void* a_arg2, IPathSmootherRayCast* a_rayCast, void* a_arg5,
    void* a_arg6, void* a_arg8, void* a_arg9)
{
    BSScrapArray<void*> array;
    TrianglePathWaterAndLedgeSplitter splitter(a_request);
    return Function11bf0c0(a_request, a_arg2, a_rayCast, &splitter, a_arg5, a_arg6, &array, a_arg8, a_arg9);
}
