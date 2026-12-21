// Source exposure: mixed (the pinned image listing; BSTArray.h on main, which draws on community declarations and the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x8fc2d0 (unmapped/support/Owner8fc2d0_8fc2d0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x11eaf20 Owner11eaf20::~Owner11eaf20
// Adapted bodies: none.
// CI hash: 0x11eaf20 ??1Owner11eaf20@@QEAA@XZ
#include "Owner11eaf20_11eaf20.h"

// Releases every reference in order, frees the heap block when the elements are not inline, then clears the count.
Owner11eaf20::~Owner11eaf20()
{
    if (GetData()) {
        std::uint32_t total = count.size;
        Ref11eaf20* element = static_cast<Ref11eaf20*>(GetData());
        if (total != 0) {
            std::size_t remaining = total;
            do {
                element->~Ref11eaf20();
                ++element;
                --remaining;
            } while (remaining != 0);
        }
        Free();
        count.size = 0;
    }
}
