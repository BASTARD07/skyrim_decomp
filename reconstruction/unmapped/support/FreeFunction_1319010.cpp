// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1319010 Function1319010
// CI hash: 0x1319010 ?Function1319010@@YA?AV?$UniquePtr@VOperation1319010@@@bnet@@AEBV?$shared_ptr@VOwner1319010@@@std@@AEBURange1319010@@AEB_KAEAV?$UniquePtr@VRequest1319010@@@2@@Z
// Adapted bodies: none.
#include "FreeFunction_1319010.h"

// Makes an operation in the library's own memory.
bnet::UniquePtr<Operation1319010> Function1319010(const std::shared_ptr<Owner1319010>& a_owner, const Range1319010& a_range, const std::uint64_t& a_number, bnet::UniquePtr<Request1319010>& a_request)
{
    void* const memory = g_allocator3356368.acquire(sizeof(Operation1319010));
    return bnet::UniquePtr<Operation1319010>(new (memory) Operation1319010(a_owner, a_range, a_number, a_request), DeleteOperation_1319370);
}
