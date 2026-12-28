// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_7e3610.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e3610 Function7e3610
#include "FreeFunction_7e3610.h"

// Resolves a handle for a live item and adds it uniquely to the list under memory context 0x60.
void Function7e3610(List_7e3610* a_self, const Item_7e3610* a_item)
{
    AutoMemContext memCtx(0x60u);
    if (a_item == nullptr || (a_item->refCount28 & 0x3FFu) == 0u) {
        return;
    }

    const Handle_7e3610 created = CreateHandle_7e9d90(a_item);
    const Handle_7e3610 handle(created);
    if (handle != g_nullHandle_219e55c) {
        a_self->handles08.AddUnique(handle);
    }
}
