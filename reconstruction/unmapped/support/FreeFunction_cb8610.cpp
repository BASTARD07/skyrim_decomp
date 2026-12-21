// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcb8610 hkaSparseLSQMatrix_Init
// Adapted bodies: none
#include "FreeFunction_cb8610.h"
#include <new>

// Initialize three empty sparse arrays and store the matrix dimension fields.
SparseLSQMatrix* hkaSparseLSQMatrix_Init(SparseLSQMatrix* a_matrix, std::int32_t a_arg1, std::int32_t a_arg2)
{
    return new (a_matrix) SparseLSQMatrix(a_arg1, a_arg2);
}
