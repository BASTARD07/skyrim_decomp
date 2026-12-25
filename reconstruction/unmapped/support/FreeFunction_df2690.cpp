// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xdf2690 Functiondf2690
#include "FreeFunction_df2690.h"

static inline bool IsPathAbsolute_df2690(const char* a_path)
{
    if (!a_path || !*a_path) {
        return true;
    }
    std::uint32_t c = DecodeNextChar_df2690(&a_path);
    if (c == '/' || c == '\\') {
        return true;
    }
    while (c != 0) {
        if (c == ':') {
            c = DecodeNextChar_df2690(&a_path);
            if (c == '/' || c == '\\') {
                return true;
            }
        } else if (c == '/' || c == '\\') {
            return false;
        }
        c = DecodeNextChar_df2690(&a_path);
    }
    return false;
}

// Builds a resolved URL string into a_dest from a_loc's fileName and optional parentPath.
void Functiondf2690(const void*, GString_df2690* a_dest, const LocationInfo_df2690* a_loc)
{
    if (IsPathAbsolute_df2690(a_loc->fileName.ToCStr())) {
        *a_dest = a_loc->fileName;
    } else {
        std::size_t len = a_loc->parentPath.GetSize();
        if (len > 0) {
            *a_dest = a_loc->parentPath;
            unsigned char lastChar = static_cast<unsigned char>(a_loc->parentPath[len - 1]);
            if (lastChar != '\\' && lastChar != '/') {
                a_dest->AppendString(g_pathSep_df2690, -1);
            }
            a_dest->AppendString(a_loc->fileName);
        } else {
            *a_dest = a_loc->fileName;
        }
    }
}
