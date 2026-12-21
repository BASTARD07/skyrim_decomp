// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xf25dc0 Functionf25dc0
// Adapted bodies: none
#include "FreeFunction_f25dc0.h"

// guess: Query obj virtual slot 3 for an index and tail-call the matching handler in g_dispatchTableF25dc0.
void Functionf25dc0(
    float a,
    DispatchObjF25dc0* obj,
    void* b,
    void* c,
    void* p5,
    void* p6,
    void* p7,
    void* p8)
{
    DispatchFnF25dc0 fn = g_dispatchTableF25dc0[obj->Unk_03()];
    fn(a, obj, b, c, p5, p6, p7, p8);
}
