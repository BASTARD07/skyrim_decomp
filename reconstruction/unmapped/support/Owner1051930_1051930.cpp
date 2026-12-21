// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x1051930 Owner1051930::Function1051930
// CI hash: 0x1051930 ?Function1051930@Owner1051930@@QEBA?AUIterator1051930@@XZ
// Adapted bodies: none.
#include "Owner1051930_1051930.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator1051930 Owner1051930::Function1051930() const
{
    if (count == 0) {
        return Iterator1051930(nullptr);
    }
    return Iterator1051930(data);
}
