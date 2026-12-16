// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1918a0 Function1918a0
// Adapted bodies: none
#include "FreeFunction_1918a0.h"

// The cell of the reference a handle names, or null when the handle is empty.
TESObjectCELL* Function1918a0(const ObjectRefHandle& a_handle)
{
    const ObjectRefHandle handle(a_handle);
    ObjectRefHandlePtr refr(handle);
    return refr ? refr->parentCell : nullptr;
}
