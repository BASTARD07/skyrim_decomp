// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1afd00 Owner1afd00::~Owner1afd00
// CI hash: 0x1afd00 ??1Owner1afd00@@QEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "Owner1afd00_1afd00.h"

// Destroys every element when there is storage, returns the buffer to its heap and clears the count.
// noexcept: the compared code's unwind data has a single terminate state for the whole body.
Owner1afd00::~Owner1afd00() noexcept
{
    if (GetData())
    {
        std::uint32_t count = size;
        Element1afd00* element = static_cast<Element1afd00*>(GetData());
        if (count)
        {
            std::size_t remaining = count;
            do
            {
                element->second.~Objeb1100();
                element->handle.~Handle1afd00();
                ++element;
                --remaining;
            } while (remaining);
        }
        Free();
        size = 0;
    }
}