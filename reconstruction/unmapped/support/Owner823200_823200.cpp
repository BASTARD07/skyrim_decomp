// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x823200 Owner823200::Function823200
// CI hash: 0x823200 ?Function823200@Owner823200@@QEBA?AUIterator823200@@XZ
// Adapted bodies: none.
#include "Owner823200_823200.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator823200 Owner823200::Function823200() const
{
    if (count == 0) {
        return Iterator823200(nullptr);
    }
    return Iterator823200(data);
}
