// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: CC0-1.0
// 0xabb380 hkSubString::operator=
// CI hash: 0xabb380 ??4hkSubString@@QEAAXPEBD@Z
// Adapted bodies: none
#include "hkSubString_abb380.h"

// compared: 0xabb380
void hkSubString::operator=(const char* a_str)
{
    m_begin = a_str;
    m_end = m_begin + hkStringLengthOf(a_str);
}
