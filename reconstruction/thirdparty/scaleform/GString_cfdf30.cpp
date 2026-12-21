// Source exposure: mixed (the pinned image listing; through GString_cfdf30.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfdf30 GString::AppendText
// Adapted bodies: none
#include "GString_cfdf30.h"

#include <cstring>

// Grows the buffer by the given byte count and appends that many bytes of a_text; an a_len of -1
// counts the text itself.
void GString::AppendText(const char* a_text, std::size_t a_len)
{
    if (a_text && a_len != 0) {
        if (a_len == static_cast<std::size_t>(-1)) {
            while (a_text[++a_len]) {
            }
        }
        const std::size_t oldSize = byteCount;
        Resizecff340(oldSize + a_len);
        std::memcpy(chars + oldSize, a_text, a_len);
    }
}
