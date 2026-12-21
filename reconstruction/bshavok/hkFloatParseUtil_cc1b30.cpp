// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xcc1b30 hkFloatParseUtil::calcFloatText
// Adapted bodies: none
#include "hkFloatParseUtil_cc1b30.h"

// Formats a_value into a_buf using the finite float format when finite, or sets a_buf to
// the special-value name from g_floatTypeNames otherwise.
void hkFloatParseUtil::calcFloatText(float a_value, hkStringBuf& a_buf)
{
    const std::int32_t type = getFloatType(a_value);
    if (type == 5) {
        a_buf.printf(g_floatFormat, a_value);
    } else {
        a_buf.set(g_floatTypeNames[type]);
    }
}
