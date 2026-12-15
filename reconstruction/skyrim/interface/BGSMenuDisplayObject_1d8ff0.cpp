// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d8ff0 BGSMenuDisplayObject::Function1d8ff0
// CI hash: 0x1d8ff0 ?Function1d8ff0@BGSMenuDisplayObject@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "BGSMenuDisplayObject_1d8ff0.h"

// Turns the stored form id into the bound object it names, or clears it when none is found.
void BGSMenuDisplayObject::Function1d8ff0(TESForm* a_form)
{
    std::uint32_t id = formID;
    if (id != 0) {
        AddFormCompileIndex(id, GetFormFile(a_form, -1));
        TESForm* found = LookupFormByID(id);
        if (found && found->IsBoundObject()) {
            object = reinterpret_cast<TESBoundObject*>(found);
        } else {
            object = nullptr;
        }
    }
}
