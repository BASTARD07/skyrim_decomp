// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x391040 BGSHeadPart::Function391040
// Adapted bodies: none
#include "BGSHeadPart_391040.h"
#include <intrin.h>

bool BGSHeadPart::Function391040(std::uint32_t a_idx, const std::uint64_t& a_value)
{
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
    bool ok = base.Function0ce0ab0(&functor, data, capacity, a_idx, 8);
    __nop();  // nop after the guarded grow call per target listing
    if (ok)
        static_cast<std::uint64_t*>(data)[a_idx] = a_value;
    return ok;
}
