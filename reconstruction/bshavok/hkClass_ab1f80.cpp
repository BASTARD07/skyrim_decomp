// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xab1f80.
// SPDX-License-Identifier: CC0-1.0
// 0xab1f80 hkClass::getDeclaredDefault
// Adapted bodies: none
#include "hkClass_ab1f80.h"

const void* hkClass::getDeclaredDefault(std::int32_t index) const
{
    if (m_defaults != nullptr)
    {
        const std::int32_t offset = m_defaults[index];
        if (offset >= 0 || offset == -2)
        {
            if (offset == -2)
            {
                return &g_defaultSentinel;
            }
            return static_cast<const std::uint8_t*>(static_cast<const void*>(m_defaults)) + offset;
        }
    }
    return nullptr;
}
