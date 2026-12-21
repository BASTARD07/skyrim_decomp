// Source exposure: binary-analysis (the pinned image listing; declarations from the included Std_map_std__string_P8_112f30.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the standard map instantiation is shared with the unit of 0x58f370.
// 0x58fdc0 std::_Tree<>::clear
// Adapted bodies: none.
// CI hash: 0x58fdc0 ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UP8@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UP8@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
#include "Owner58fdc0_58fdc0.h"

// Instantiates the standard map's clear, which empties the map.
// noexcept: <xtree> declares clear noexcept; an explicit instantiation must repeat it, or the compiler reports C2382.
template void std::_Tree<std::_Tmap_traits<std::string, P8, std::less<std::string>, std::allocator<std::pair<const std::string, P8>>, false>>::clear() noexcept;
