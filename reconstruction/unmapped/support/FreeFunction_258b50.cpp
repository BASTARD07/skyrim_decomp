// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x258b50 Function258b50
// CI hash: 0x258b50 ?Function258b50@@YAXPEAUList_258b50@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_258b50.h"

// Move a matching value down one position while keeping the head embedded.
void Function258b50(List_258b50* list, void* value)
{
    Walk_258b50 walk(list);
    if (!value || list->count < 2 || !list->Contains(value))
        return;

    walk.Find(value);
    walk.SwapWithNext();
}
