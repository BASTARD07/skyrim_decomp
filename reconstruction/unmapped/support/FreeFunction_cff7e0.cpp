// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, written after its lower-case counterpart FreeFunction_cff5f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xcff7e0 StringCase_cff7e0::ToUpper
// CI hash: 0xcff7e0 ?ToUpper@StringCase_cff7e0@@QEBA?AVGString@@XZ
// Adapted bodies: none
#include "FreeFunction_cff7e0.h"

// Returns an upper-case copy of the string.
GString StringCase_cff7e0::ToUpper() const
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
            EncodeChar_cff5f0(buffer, &offset, ToUpperChar_cff7e0(static_cast<wchar_t>(character)));
        } while (offset < static_cast<std::int64_t>(sizeof(buffer) - 8));
        AppendString_cff5f0(result, buffer, offset);
        offset = 0;
    } while (character != 0);
    return result;
}
