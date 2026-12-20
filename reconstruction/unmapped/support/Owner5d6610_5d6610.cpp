// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x5d6610 Owner5d6610::Function5d6610
// CI hash: 0x5d6610 ?Function5d6610@Owner5d6610@@QEBA?AUIterator5d6610@@XZ
// Adapted bodies: none.
#include "Owner5d6610_5d6610.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator5d6610 Owner5d6610::Function5d6610() const
{
    if (count == 0) {
        return Iterator5d6610(nullptr);
    }
    return Iterator5d6610(data);
}
