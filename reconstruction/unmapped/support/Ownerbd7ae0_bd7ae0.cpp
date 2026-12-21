// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations, and Objeb1100.h, a placeholder from the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbc37c0 (unmapped/support/Ownerbc37c0_bc37c0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xbd7ae0 Ownerbd7ae0::~Ownerbd7ae0
// CI hash: 0xbd7ae0 ??1Ownerbd7ae0@@QEAA@XZ
// Adapted bodies: none.
#include "Ownerbd7ae0_bd7ae0.h"

// Destroys every element, returns the buffer to its heap and clears the count.
Ownerbd7ae0::~Ownerbd7ae0() noexcept
{
    Elementbd7ae0* element = static_cast<Elementbd7ae0*>(data);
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
