// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3fef50 HavokError::sub_14039F6E0
// Adapted bodies: none
#include "HavokError_3fef50.h"

// Advances a_str past the last occurrence of each delimiter in g_delims3fef50 when present.
const char* HavokError::sub_14039F6E0(const char* a_str)
{
    const char* cur = a_str;
    for (std::ptrdiff_t i = 0; i < 2; ++i) {
        cur = FindChar3fef50(cur, g_delims3fef50[i]);
        if (cur != nullptr) {
            ++cur;
        }
    }
    return cur;
}
