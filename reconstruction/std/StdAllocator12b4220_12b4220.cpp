// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa81b90 (std/StdAllocatora81b90_a81b90): source copied, the name of the element type replaced.
// 0x12b4220 std::allocator<>::deallocate
// CI hash: 0x12b4220 ?deallocate@?$allocator@UElement12b4220@@@std@@QEAAXQEAUElement12b4220@@_K@Z
// Adapted bodies: none.
#include "StdAllocator12b4220_12b4220.h"

// Frees an array of 48-byte elements.
template void std::allocator<Element12b4220>::deallocate(Element12b4220*, std::size_t);
