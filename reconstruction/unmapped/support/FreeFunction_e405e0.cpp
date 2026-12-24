// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe405e0 Functione405e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e405e0.h"

#include <new>

// Constructs an Iter_e405e0 at a_out for a_self and a_pos, returning a_out.
Iter_e405e0* Functione405e0(Self_e405e0* a_self, Iter_e405e0* a_out, std::int64_t a_pos)
{
    // NOTE: original function does not check a_self or a_out for null.
    return ::new (a_out) Iter_e405e0(a_self, a_pos);
}
