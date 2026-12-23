// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/FreeFunction_139ea80.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// 0x13a0750 std::vector<StdVector13a0750, bnet::impl::StdAllocator<StdVector13a0750>>::reserve
// CI hash: 0x13a0750 ?reserve@?$vector@UStdVector13a0750@@V?$StdAllocator@UStdVector13a0750@@@impl@bnet@@@std@@QEAAX_K@Z
// CrashLogger lists this function one byte shorter than the inventory: its entry ends with the call that reports a number no
// vector can hold, and that call never returns.
// Adapted bodies: none.
#include "StdVector13a0750.h"

// Makes room for the given number of elements.
template void Vector13a0750::reserve(std::size_t);
