// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x427110 Owner427110::Function427110
// CI hash: 0x427110 ?Function427110@Owner427110@@QEBA?AUIterator427110@@XZ
// Adapted bodies: none.
#include "Owner427110_427110.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator427110 Owner427110::Function427110() const
{
    if (count == 0) {
        return Iterator427110(nullptr);
    }
    return Iterator427110(data);
}
