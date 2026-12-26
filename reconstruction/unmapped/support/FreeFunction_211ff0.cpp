// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// 0x211ff0 Function211ff0
// Adapted bodies: none
#include "FreeFunction_211ff0.h"

// Replaces or prepends a hex-ID prefix tag on a fixed string using a temporary scrap buffer.
bool Function211ff0(FixedString_211ff0* a_str, std::uint32_t a_id)
{
    bool               result = true;
    const std::size_t  bufSize = a_str->Length_eb1380() + 14u;
    ScrapBuffer_211ff0 scrap(bufSize, 8u);
    char* const        dst = scrap.data00;

    const char* tail = nullptr;
    if (a_str->HasPrefix()) {
        if (a_str->ParsePrefixId() == 0xFFFFFFFFu) {
            char copy[260];
            std::memset(copy, 0, sizeof(copy));
            strncpy_s(copy, sizeof(copy), a_str->data00, sizeof(copy) - 1);
            result = false;
        } else {
            tail = a_str->data00 + 13;
        }
    } else {
        tail = a_str->data00;
    }

    if (result) {
        Format_118990(dst, bufSize, g_format_211ff0, g_prefix_211ff0, a_id, '>', tail);
        a_str->Set_eb1430(dst, false);
    }
    return result;
}
