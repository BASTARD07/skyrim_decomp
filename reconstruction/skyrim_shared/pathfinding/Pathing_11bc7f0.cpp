// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bc7f0 Pathing::Function11bc7f0
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bc7f0.h"

// Keeps the counted object alive while the call that takes it as a plain pointer runs, and returns that call's result.
bool Pathing::Function11bc7f0(const BSTSmartPointer<RefCounted11bc7f0>& a_shared, void* a_arg2, void* a_arg3, void* a_arg4,
    void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8)
{
    BSTSmartPointer<RefCounted11bc7f0> object(a_shared);
    return Function11bc8b0(object.get(), a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8);
}
