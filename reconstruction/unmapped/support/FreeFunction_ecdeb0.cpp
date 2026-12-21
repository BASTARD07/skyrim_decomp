// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecdeb0 Functionecdeb0
// Adapted bodies: none
#include "FreeFunction_ecdeb0.h"

// Locates a path prefix segment case-insensitively or prepends it into the destination buffer.
const char* Functionecdeb0(char* a_dst, std::uint32_t a_dstSize, const char* a_path, const char* a_prefix)
{
    const char* p = a_path;
    const char* found = nullptr;
    const std::size_t prefixLen = std::strlen(a_prefix);
    if (tolower(a_path[0]) == towlower(static_cast<unsigned short>(a_prefix[0]))) {
        if (_strnicmp(a_path, a_prefix, prefixLen) == 0) {
            found = a_path;
        }
    } else {
        int ch = 0;
        while ((ch = *p++) != 0 && found == nullptr) {
            if (ch == '/' || ch == '\\') {
                if (prefixLen != 0 && _strnicmp(p, a_prefix, prefixLen - 1) == 0) {
                    const char delim = p[prefixLen - 1];
                    if (delim == '/' || delim == '\\') {
                        found = p;
                    }
                }
            }
        }
    }

    if (found != nullptr) {
        return found;
    }

    strcpy_s(a_dst, a_dstSize, a_prefix);
    strcat_s(a_dst, a_dstSize, a_path);
    return a_dst;
}
