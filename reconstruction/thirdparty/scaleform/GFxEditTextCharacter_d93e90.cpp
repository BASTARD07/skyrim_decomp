// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the binding table follows ResourceBinding_d80f00.h of this repository; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the overall flow (return by value, index case against direct case, null otherwise), the pairing of a resource with its binding table and the pointer-or-index reference
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd93e90 ResourceBinding::GetResource
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d93e90.h"

// Resolves a resource reference: an indexed one through this table, a direct one to its own resource.
ResourceHandle ResourceBinding::GetResource(const ResourceReference& reference)
{
    ResourceHandle data;
    if (reference.type == ResourceReference::kIndex) {
        GetResourceData(&data, reference.bindIndex);
    } else {
        data.binding = this;
        data.resource = reference.type == ResourceReference::kPointer ? reference.resource : nullptr;
    }
    return data;
}
