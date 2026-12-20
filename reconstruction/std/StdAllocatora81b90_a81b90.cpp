// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; explicit instantiation of a standard template over a stand-in element type.
// 0xa81b90 std::allocator<>::deallocate
// CI hash: 0xa81b90 ?deallocate@?$allocator@UElementa81b90@@@std@@QEAAXQEAUElementa81b90@@_K@Z
// Adapted bodies: none.
#include "StdAllocatora81b90_a81b90.h"

// Frees an array of 48-byte elements.
template void std::allocator<Elementa81b90>::deallocate(Elementa81b90*, std::size_t);
