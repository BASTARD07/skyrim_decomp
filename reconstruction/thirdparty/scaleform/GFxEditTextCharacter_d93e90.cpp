// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the binding table follows ResourceBinding_d80f00.h of this repository; no SDK source was opened, though some guessed names and shapes follow general familiarity with the library
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd93e90 GFxEditTextCharacter::Functiond93e90
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d93e90.h"

// Resolves a resource handle: an indexed one through this table, a direct one to its own resource.
ResourceBindData GFxEditTextCharacter::Functiond93e90(const ResourceHandle& handle)
{
    ResourceBindData data;
    if (handle.type == ResourceHandle::kIndex) {
        GetResourceData(&data, handle.bindIndex);
    } else {
        data.binding = this;
        data.resource = handle.type == ResourceHandle::kPointer ? handle.resource : nullptr;
    }
    return data;
}
