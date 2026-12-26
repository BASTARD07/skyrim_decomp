// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; one more explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x13a0750 std::vector<StdVector13a0750>::reserve
// CI hash: 0x13a0750 ?reserve@?$vector@UStdVector13a0750@@V?$allocator@UStdVector13a0750@@@std@@@std@@QEAAX_K@Z
#include "StdVector13a0750.h"

template void std::vector<StdVector13a0750>::reserve(std::size_t);
