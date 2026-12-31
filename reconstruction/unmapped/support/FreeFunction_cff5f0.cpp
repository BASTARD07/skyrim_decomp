// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xcff5f0 GString::ToLower
// CI hash: 0xcff5f0 ?ToLower@GString@@QEBA?AV1@XZ
// Adapted bodies: none
#include "FreeFunction_cff5f0.h"

// Returns a lower-case copy of the string.
GString GString::ToLower() const
{
    const char*   source = c_str();
    GString       result(&g_emptyStringData);
    std::int64_t  offset = 0;
    char          buffer[512];
    std::uint32_t character;
    do {
        do {
            character = DecodeNextChar_cff5f0(&source);
            if (character == 0) {
                break;
            }
            EncodeChar_cff5f0(buffer, &offset, ToLowerChar_cff5f0(static_cast<wchar_t>(character)));
        } while (offset < static_cast<std::int64_t>(sizeof(buffer) - 8));
        AppendString_cff5f0(result, buffer, offset);
        offset = 0;
    } while (character != 0);
    return result;
}
