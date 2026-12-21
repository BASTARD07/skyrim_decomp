// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xab19d0.
// SPDX-License-Identifier: CC0-1.0
// 0xab19d0 hkClass::getMember
// Adapted bodies: none
#include "hkClass_ab19d0.h"

const hkClassMember& hkClass::getMember(std::int32_t i) const
{
    const hkClass* c = this;
    std::int32_t idx = i - getNumMembers();
    while (c)
    {
        idx += c->m_numDeclaredMembers;
        if (idx >= 0)
        {
            return c->m_declaredMembers[idx];
        }
        c = c->m_parent;
    }
    return m_declaredMembers[0];
}
