// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; unmapped/support/Element1450530.h, unmapped/support/HookedVector_12735a0.h, unmapped/support/Item1273970.h and std/StdVector12dba20.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x144a7e0 (std/StdVector144a7e0) and written from the pinned image listing.
// 0x13f6940 std::vector<Element13f6940, StdAllocator12dba20<Element13f6940>>::_Emplace_reallocate<>
// 0x140f910 std::vector<Element140f910, StdAllocator12dba20<Element140f910>>::_Emplace_reallocate<>
// 0x14508d0 std::vector<Element14508d0, StdAllocator12dba20<Element14508d0>>::_Emplace_reallocate<>
// 0x1450fd0 std::vector<Element1450fd0, StdAllocator12dba20<Element1450fd0>>::_Emplace_reallocate<>
// CI hash: 0x13f6940 ??$_Emplace_reallocate@$$V@?$vector@UElement13f6940@@V?$StdAllocator12dba20@UElement13f6940@@@@@std@@QEAAPEAUElement13f6940@@QEAU2@@Z
// CI hash: 0x140f910 ??$_Emplace_reallocate@$$V@?$vector@UElement140f910@@V?$StdAllocator12dba20@UElement140f910@@@@@std@@QEAAPEAUElement140f910@@QEAU2@@Z
// CI hash: 0x14508d0 ??$_Emplace_reallocate@$$V@?$vector@UElement14508d0@@V?$StdAllocator12dba20@UElement14508d0@@@@@std@@QEAAPEAUElement14508d0@@QEAU2@@Z
// CI hash: 0x1450fd0 ??$_Emplace_reallocate@$$V@?$vector@UElement1450fd0@@V?$StdAllocator12dba20@UElement1450fd0@@@@@std@@QEAAPEAUElement1450fd0@@QEAU2@@Z
// Adapted bodies: the form of the element classes and of the instantiation follows the merged std/StdVector144a7e0.h (this project, CC0-1.0).
#include "Element13f6940.h"

// Moves a full vector to a larger block when an element is added without arguments.
template class std::vector<Element13f6940, StdAllocator12dba20<Element13f6940>>;
template Element13f6940* std::vector<Element13f6940, StdAllocator12dba20<Element13f6940>>::_Emplace_reallocate<>(Element13f6940* const);
template class std::vector<Element140f910, StdAllocator12dba20<Element140f910>>;
template Element140f910* std::vector<Element140f910, StdAllocator12dba20<Element140f910>>::_Emplace_reallocate<>(Element140f910* const);
template class std::vector<Element14508d0, StdAllocator12dba20<Element14508d0>>;
template Element14508d0* std::vector<Element14508d0, StdAllocator12dba20<Element14508d0>>::_Emplace_reallocate<>(Element14508d0* const);
template class std::vector<Element1450fd0, StdAllocator12dba20<Element1450fd0>>;
template Element1450fd0* std::vector<Element1450fd0, StdAllocator12dba20<Element1450fd0>>::_Emplace_reallocate<>(Element1450fd0* const);
