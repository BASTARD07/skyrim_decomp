// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GString::AppendText, GString::Resizecff340, chars, byteCount, GString: GUESS(low)
// Scaleform::StringBuffer::Resize: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0xcff340
#pragma once

#include <cstddef>

class GString
{
public:
    // Appends a_text to the buffer; a_len of -1 takes the length from a_text.
    void AppendText(const char* a_text, std::size_t a_len);

    void Resizecff340(std::size_t a_newSize);

    // 00
    char* chars;
    // 08
    std::size_t byteCount;
};
