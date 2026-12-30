// Source exposure: mixed (the pinned image listing; the sibling-derived array declarations of merged units).
// Code origin: Erase follows a merged declaration, see the header; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fe780 ErasableSmallArray2fe780::Erase
// CI hash: 0x2fe780 ?Erase@ErasableSmallArray2fe780@@QEAA?AVIterator@1@V21@@Z
// Adapted bodies: ErasableSmallArray2fe780::Erase, see the header.
#include "ErasableSmallArray2fe780.h"

// Closes the gap over the removed element, or empties an array that had only this one.
ErasableSmallArray2fe780::Iterator ErasableSmallArray2fe780::Erase(Iterator a_where)
{
    const std::uint32_t index = IndexOf(a_where);
    if (QSize() == 1) {
        Clear();
    } else {
        const std::uint32_t tail = QSize() - index - 1;
        MoveItems(Items(), index, index + 1, tail, sizeof(Element2fe780));
        --iSize;
    }
    if (QSize() == 0) {
        return Iterator(nullptr);
    }
    return Iterator(Items() + index);
}
