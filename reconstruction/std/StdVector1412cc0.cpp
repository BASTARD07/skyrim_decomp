// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/HookedVector_12735a0.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// 0x1412cc0 std::vector<StdVector1412cc0, bnet::impl::StdAllocator<StdVector1412cc0>>::reserve
// CI hash: 0x1412cc0 ?reserve@?$vector@UStdVector1412cc0@@V?$StdAllocator@UStdVector1412cc0@@@impl@bnet@@@std@@QEAAX_K@Z
// CrashLogger lists this function one byte shorter than the inventory: its entry ends with the call that reports a number no
// vector can hold, and that call never returns.
// Adapted bodies: none.
#include "StdVector1412cc0.h"

// Makes room for the given number of elements.
template void Vector1412cc0::reserve(std::size_t);
