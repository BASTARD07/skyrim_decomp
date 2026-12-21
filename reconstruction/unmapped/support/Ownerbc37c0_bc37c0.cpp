// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations; declarations from the included Objeb1100.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xbc37c0 Ownerbc37c0::~Ownerbc37c0
// CI hash: 0xbc37c0 ??1Ownerbc37c0@@QEAA@XZ
// Adapted bodies: none.
#include "Ownerbc37c0_bc37c0.h"

// Destroys every element, returns the buffer to its heap and clears the count.
Ownerbc37c0::~Ownerbc37c0() noexcept
{
    Elementbc37c0* element = static_cast<Elementbc37c0*>(data);
    if (element)
    {
        if (std::uint32_t n = size)
        {
            std::size_t remaining = n;
            do
            {
                element->second.~Objeb1100();
                element->first.~Objeb1100();
                ++element;
                --remaining;
            } while (remaining);
        }
        Free();
        size = 0;
    }
}