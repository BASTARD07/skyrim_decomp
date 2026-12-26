// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; an F4 sibling helper the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd92710 RangeArray_d92710::IteratorAt
// Adapted bodies: none known. The origin check reports Contains as similar to an F4 sibling helper; it was not opened.
#include "RangeArray_d92710.h"

// The position of the range that holds the index, or an empty position.
RangeArray_d92710::Iterator RangeArray_d92710::IteratorAt(std::int64_t a_index)
{
    const std::int64_t found = FindIndex(a_index);
    if (found != -1) {
        return Iterator(this, found);
    }
    return Iterator();
}
