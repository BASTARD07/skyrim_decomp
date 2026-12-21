// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xf25e20 Functionf25e20
// Adapted bodies: none
#include "FreeFunction_f25e20.h"

// guess: Query obj virtual slot 3 for an index and tail-call the matching 11-argument handler in g_dispatchTableF25e20.
void Functionf25e20(
    float a,
    DispatchObjF25e20* obj,
    void* b,
    void* c,
    void* p5,
    void* p6,
    void* p7,
    void* p8,
    void* p9,
    bool flag,
    void* p11)
{
    DispatchFnF25e20 fn = g_dispatchTableF25e20[obj->Unk_03()];
    fn(a, obj, b, c, p5, p6, p7, p8, p9, flag, p11);
}
