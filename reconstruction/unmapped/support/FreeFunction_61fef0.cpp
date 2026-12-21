// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x61fef0 Function61fef0
// Adapted bodies: none
#include "FreeFunction_61fef0.h"

template <class T>
static inline void SwapVal(T& a_lhs, T& a_rhs)
{
    T tmp = a_rhs;
    a_rhs = a_lhs;
    a_lhs = tmp;
}

void Function61fef0(SwapTriple61fef0* a_lhs, SwapTriple61fef0* a_rhs)
{
    SwapVal(a_lhs->field10, a_rhs->field10);
    SwapVal(a_lhs->field08, a_rhs->field08);
    SwapVal(a_lhs->field00, a_rhs->field00);
}
