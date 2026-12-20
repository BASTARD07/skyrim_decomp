// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0xfc6610 Ownerfc6610::Functionfc6610
// CI hash: 0xfc6610 ?Functionfc6610@Ownerfc6610@@QEBA?AUIteratorfc6610@@XZ
// Adapted bodies: none.
#include "Ownerfc6610_fc6610.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iteratorfc6610 Ownerfc6610::Functionfc6610() const
{
    if (count == 0) {
        return Iteratorfc6610(nullptr);
    }
    return Iteratorfc6610(data);
}
