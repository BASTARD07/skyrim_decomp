// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd10e50 Functiond10e50
// Adapted bodies: none.
#include "FreeFunction_d10e50.h"

// Copies field00 and ref08 (incrementing refCount10), initializes sub10 from a_src, and returns a_dst.
ObjD10e50* Functiond10e50(ObjD10e50* a_dst, const ObjD10e50* a_src)
{
    a_dst->field00 = a_src->field00;
    Refd10e50* ref = a_src->ref08;
    a_dst->ref08 = ref;
    ++ref->refCount10;
    InitSubD114D0(&a_dst->sub10, &a_src->sub10);
    return a_dst;
}
