// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcb79e0 Functioncb79e0
// Adapted bodies: none
#include "FreeFunction_cb79e0.h"

// Returns a_n! using a local lookup table through 10! and multiplying onward for larger inputs.
int Functioncb79e0(int a_n)
{
    const int table[11] = {
        1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880, 3628800
    };
    if (a_n <= 0) {
        return 1;
    }
    if (a_n <= 10) {
        return table[a_n];
    }
    int result = table[10];
    for (int i = 11; i <= a_n; ++i) {
        result *= i;
    }
    return result;
}
