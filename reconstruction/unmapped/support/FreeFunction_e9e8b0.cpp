// Source exposure: mixed (this project's unit for 0xe9e7e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xe9e8b0 Functione9e8b0
// CI hash: 0xe9e8b0 ?Functione9e8b0@@YAXPEAUSubMgr_e9e8b0@@PEAX@Z
#include "FreeFunction_e9e8b0.h"

// guess: traverses the intrusive list in a_subMgr, notifying and moving any node whose tree contains a_key to the front.
void Functione9e8b0(SubMgr_e9e8b0* a_subMgr, void* a_key)
{
    // NOTE: original dereferences a_subMgr and intrusive list links without null checks.
    ProcessSubMgr_e9e8b0(a_subMgr, a_key);
}
