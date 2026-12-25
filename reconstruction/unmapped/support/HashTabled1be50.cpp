// Source exposure: mixed (this project's unit for 0xd10b50; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd1be50 HashTabled1be50::Functiond1be50
// CI hash: 0xd1be50 ?Functiond1be50@HashTabled1be50@@QEBA_JAEBUStringKeyd1be50@@@Z
#include "HashTabled1be50.h"

// guess: finds the place of a string, whatever its capitals; gives -1 if it is not there.
std::int64_t HashTabled1be50::Functiond1be50(const StringKeyd1be50& a_key) const
{
    if (!block) {
        return -1;
    }
    return Find(a_key, a_key.string->node->hash & block->mask);
}
