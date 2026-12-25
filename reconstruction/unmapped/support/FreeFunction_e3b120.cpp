// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe3b120 Functione3b120
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e3b120.h"

// Constructs a Derived_e3b120 in-place from a_src, retaining a_src and populating its two reference-counted subobjects.
Derived_e3b120* Functione3b120(Derived_e3b120* a_mem, Source_e3b120* a_src)
{
    return ::new (a_mem) Derived_e3b120(a_src);
}
