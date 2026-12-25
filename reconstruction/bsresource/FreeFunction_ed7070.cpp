// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CopyPath_ed7070.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xed7070 CopyPath_ed7070
// CI hash: 0xed7070 ?CopyPath_ed7070@@YAXPEBDPEADPEAPEBD2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_7_o2.cpp:541
// Adapted bodies: CopyPath_ed7070.
#include "FreeFunction_ed7070.h"

// Copies a path, writing this system's separator for every slash and backslash. Gives where the file name begins in the
// source, after the last separator, and where the source ends.
void CopyPath_ed7070(const char* a_source, char* a_target, const char** a_fileName, const char** a_end)
{
    const char* fileName = a_source;
    const char* current = a_source;
    int character;
    while ((character = *current) != 0) {
        if (character == '/' || character == '\\') {
            ++current;
            fileName = current;
            *a_target++ = GetPathSeparator_ed7070();
        } else {
            *a_target++ = static_cast<char>(character);
            ++current;
        }
    }
    *a_target = 0;
    *a_fileName = fileName;
    *a_end = current;
}
