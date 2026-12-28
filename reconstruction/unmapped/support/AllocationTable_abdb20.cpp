// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: The image has no unwind handler for this function and matches the 19.00.23918 codegen used by its neighboring units.
// 0xabdb20 AllocationTable_abdb20::Functionabdb20
// CI hash: 0xabdb20 ?Functionabdb20@AllocationTable_abdb20@@QEAAXPEAX@Z
// Adapted bodies: none.
// count, index, i: GUESS(low)
#include "AllocationTable_abdb20.h"

// Finds the first entry whose key equals a_key and removes it by swapping in the last element.
void AllocationTable_abdb20::Functionabdb20(void* a_key)
{
    const std::int32_t count = entries.size;
    std::int32_t       index = 0;
    if (count > 0) {
        for (std::int32_t i = 0; i < count; ++index, ++i) {
            if (entries.data[i].key == a_key) {
                entries.RemoveAt(index);
                return;
            }
        }
    }
}
