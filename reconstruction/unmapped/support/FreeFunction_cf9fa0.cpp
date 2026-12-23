// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf9fa0 Classcf9fa0::Classcf9fa0
// Adapted bodies: none
#include "FreeFunction_cf9fa0.h"

// Initializes Classcf9fa0 fields to defaults (7, 4, null, 1).
Classcf9fa0::Classcf9fa0()
    : value08(7u), ptr10(nullptr), flag18(1u)
{
    value0C = 4u;
}

// Constructs Classcf9fa0 in place at a_obj (declared for header parity).
Classcf9fa0* Functioncf9fa0(Classcf9fa0* a_obj)
{
    return a_obj;
}
