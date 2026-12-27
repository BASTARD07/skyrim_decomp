// Source exposure: mixed (the pinned image listing; unmapped/support/HookAllocator139b460.h and std/StdVector14576b0.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1451560 std::vector<StdVector14576b0, HookAllocator139b460<StdVector14576b0>>::_Emplace_reallocate<StdVector14576b0>
// CI hash: 0x1451560 ??$_Emplace_reallocate@UStdVector14576b0@@@?$vector@UStdVector14576b0@@V?$HookAllocator139b460@UStdVector14576b0@@@@@std@@QEAAPEAUStdVector14576b0@@QEAU2@$$QEAU2@@Z
// Adapted bodies: none in this file; the vector's members come from the standard header
// std::vector, std::vector::_Emplace_reallocate: the standard library's own names
#include "Item1451560.h"

// Grows a full vector: gets a larger block, moves the given item into it and then the old items around it, destroys the old
// items, frees the old block and returns the place of the new item.
template StdVector14576b0* HookedVector139b460<StdVector14576b0>::_Emplace_reallocate<StdVector14576b0>(StdVector14576b0* const, StdVector14576b0&&);
