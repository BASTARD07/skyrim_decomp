// Source exposure: binary-analysis (the pinned image listing; declarations from the included Std_map_std__string_P8_112f30.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x58fdc0 (unmapped/support/Owner58fdc0_58fdc0): source copied, names replaced by placeholders.
// 0x12ff980 std::_Tree<>::clear
// Adapted bodies: none.
// CI hash: 0x12ff980 ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UP8@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UP8@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
#include "Owner12ff980_12ff980.h"

// Instantiates the standard map's clear, which empties the map.
// noexcept: <xtree> declares clear noexcept; an explicit instantiation must repeat it, or the compiler reports C2382.
template void std::_Tree<std::_Tmap_traits<std::string, P8, std::less<std::string>, std::allocator<std::pair<const std::string, P8>>, false>>::clear() noexcept;
