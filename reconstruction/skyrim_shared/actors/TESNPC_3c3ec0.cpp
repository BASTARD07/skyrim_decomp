// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c3ec0 TESNPC::Function3c3ec0
// Adapted bodies: none here; ReferenceTable::Find is named in the header
#include "TESNPC_3c3ec0.h"

// Gives out the object the global table holds for this NPC, or nothing when it holds none.
void TESNPC::Function3c3ec0(NiPointer<NiRefObject>& a_out)
{
    a_out.reset();
    g_references209c958.Find(this, a_out);
}
