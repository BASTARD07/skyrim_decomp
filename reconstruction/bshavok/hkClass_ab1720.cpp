// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab1720 hkClass::isSuperClass
// Adapted bodies: none
#include "hkClass_ab1720.h"

hkClassBool hkClass::isSuperClass(const hkClass& a_other) const
{
    const hkClass* cur = &a_other;
    while (cur != nullptr) {
        const char* myName = GetName();
        if (hkStrCmp(cur->GetName(), myName) == 0) {
            return hkClassBool(true);
        }
        cur = cur->GetParent();
    }
    return hkClassBool(false);
}
