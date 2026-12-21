// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x156cc90 Function156cc90
// Adapted bodies: none
#include "FreeFunction_156cc90.h"

// Returns the byte offset of "-0" in holder->text, or 0xFFFFFFFF if absent, null, or negative.
static inline std::uint32_t FindNegativeZero(const StringHolder156cc90* holder)
{
    if (!holder->text) {
        return 0xFFFFFFFFU;
    }
    const char* found = strstr(holder->text, "-0");
    if (!found) {
        return 0xFFFFFFFFU;
    }
    const int offset = static_cast<int>(found - holder->text);
    if (offset < 0) {
        return 0xFFFFFFFFU;
    }
    return static_cast<std::uint32_t>(offset);
}

// Parses holder->text as a float via atof; if zero, verifies "-0" occurs in holder->text.
bool Function156cc90(const StringHolder156cc90* holder, float* outValue)
{
    if (!holder->text) {
        return false;
    }

    const float parsed = static_cast<float>(atof(holder->text));
    *outValue = parsed;
    if (parsed != 0.0f) {
        return true;
    }

    if (FindNegativeZero(holder) == 0xFFFFFFFFU) {
        return false;
    }
    return true;
}
