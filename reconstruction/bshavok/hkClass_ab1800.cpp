// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xab1800.
// SPDX-License-Identifier: CC0-1.0
// 0xab1800 hkClass::getEnum
// Adapted bodies: none
#include "hkClass_ab1800.h"

const hkClassEnum& hkClass::getEnum(std::int32_t i) const
{
    const hkClass* c = this;
    std::int32_t idx = i - getNumEnums();
    while (c)
    {
        idx += c->m_numDeclaredEnums;
        if (idx >= 0)
        {
            return c->m_declaredEnums[idx];
        }
        c = c->m_parent;
    }
    return m_declaredEnums[0];
}
