// Source exposure: mixed (the pinned image listing; BSTArray.h on main, which draws on community declarations and the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x8fc2d0 Owner8fc2d0::~Owner8fc2d0
// Adapted bodies: none.
// CI hash: 0x8fc2d0 ??1Owner8fc2d0@@QEAA@XZ
#include "Owner8fc2d0_8fc2d0.h"

// Releases every reference in order, frees the heap block when the elements are not inline, then clears the count.
Owner8fc2d0::~Owner8fc2d0()
{
    if (GetData()) {
        std::uint32_t total = count.size;
        Ref8fc2d0* element = static_cast<Ref8fc2d0*>(GetData());
        if (total != 0) {
            std::size_t remaining = total;
            do {
                element->~Ref8fc2d0();
                ++element;
                --remaining;
            } while (remaining != 0);
        }
        Free();
        count.size = 0;
    }
}
