// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf4e990 Functionf4e990
// Adapted bodies: none
#include "FreeFunction_f4e990.h"

// Compares six consecutive float fields for exact equality under fast floating-point semantics.
bool Functionf4e990(const Float6_f4e990* a_lhs, const Float6_f4e990* a_rhs)
{
    return a_lhs->v0 == a_rhs->v0 &&
           a_lhs->v1 == a_rhs->v1 &&
           a_lhs->v2 == a_rhs->v2 &&
           a_lhs->v3 == a_rhs->v3 &&
           a_lhs->v4 == a_rhs->v4 &&
           a_lhs->v5 == a_rhs->v5;
}
