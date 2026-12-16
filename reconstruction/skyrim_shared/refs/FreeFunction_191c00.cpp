// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x191c00 Function191c00
// Adapted bodies: none
#include "FreeFunction_191c00.h"

// Sets the flag on an owned cell and calls its second update with false; a cell with no owner is left alone.
static inline void UpdateOwnedCell191c00(TESObjectCELL* a_cell, bool a_set)
{
    if (a_cell && a_cell->GetOwner()) {
        a_cell->Function2bf5c0(a_set);
        a_cell->Function2bf630(false);
    }
}

// Updates the owned cells of the reference the handle names and of the given reference; nothing without a reference.
void Function191c00(const ObjectRefHandle& a_handle, TESObjectREFR* a_ref, bool a_set)
{
    if (!a_ref) {
        return;
    }
    TESObjectCELL* cell;
    {
        const ObjectRefHandle handle(a_handle);
        ObjectRefHandlePtr refr(handle);
        cell = refr ? refr->parentCell : nullptr;
    }
    UpdateOwnedCell191c00(cell, a_set);
    UpdateOwnedCell191c00(a_ref->parentCell, a_set);
}
