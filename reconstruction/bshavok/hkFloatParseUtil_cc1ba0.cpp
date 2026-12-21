// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcc1ba0 hkFloatParseUtil::calcFloatTextWithPoint
// Adapted bodies: none
#include "hkFloatParseUtil_cc1ba0.h"

// Writes a float as text that always carries a decimal point; special values come from a fixed table.
void hkFloatParseUtil::calcFloatTextWithPoint(float a_value, hkStringBuf* a_out)
{
    std::int32_t type = getFloatType(a_value);
    if (type == 5) {
        a_out->Printf(g_floatFormat, static_cast<double>(a_value));
        if (a_out->indexOf('.', 0, 0x7FFFFFFF) == -1) {
            *a_out += g_pointSuffix;
        }
    } else {
        a_out->Set(g_specialFloatTexts[type]);
    }
}
