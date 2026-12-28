// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Std_med3_1266310, Item1266310, Pred1266310, key, a_lhs, a_rhs: from std/Std_med3_1266310.h, labelled there
// 0x126fdb0 Pred1266310::operator()
// CI hash: 0x126fdb0 ??RPred1266310@@QEBA_NV?$shared_ptr@UItem1266310@@@std@@0@Z
// 0x1266310 std::_Med3_unchecked
// CI hash: 0x1266310 ??$_Med3_unchecked@PEAV?$shared_ptr@UItem1266310@@@std@@UPred1266310@@@std@@YAXPEAV?$shared_ptr@UItem1266310@@@0@00UPred1266310@@@Z
#include "Std_med3_1266310.h"

// guess: the standard library step this program instantiates for the element type above.
template void std::_Med3_unchecked<std::shared_ptr<Item1266310>*, Pred1266310>(
    std::shared_ptr<Item1266310>*, std::shared_ptr<Item1266310>*, std::shared_ptr<Item1266310>*, Pred1266310);
