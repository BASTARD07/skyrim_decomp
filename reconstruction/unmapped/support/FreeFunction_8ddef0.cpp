// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8ddef0 SubmitRef8ddef0
// Adapted bodies: none
#include "FreeFunction_8ddef0.h"

// Acquire a scoped object, retain a temporary reference to *a_src, submit it, and release both.
void SubmitRef8ddef0(RefPtr8ddef0* a_src)
{
    ScopedObj8ddef0 scoped;
    RefPtr8ddef0 copy(a_src->ptr);
    ScopedObjBase8ddef0* base = &scoped;
    base->Submit(&copy);
}
