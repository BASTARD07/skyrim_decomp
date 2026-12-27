// Source exposure: mixed (this project's unit for 0xecec80; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LockedCursor_ecee10: GUESS(low) STANDIN
// lock, Cursor_ecec80, cursor, tree, static_assert, FindEntry_ec8d00, a_cursor, Key_ecec80, a_key, a_stream, OpenPath_ecee10, a_path, a_direct, a_owner, FindInLocations, a_result, search, found, result, DerivedLocation_ecec80, location, g_context_ecec80, Open: GUESS(low)
#pragma once

#include "FreeFunction_ecec80.h"

#include <cstdint>

// The key of a path, and the search of the locked locations of the merged FreeFunction_ecec80.h and LockedLocationCursor_ece9b0.h.
class LockedCursor_ecee10
{
public:
    LockedCursor_ecee10();   // callee at 0xec7ef0
    ~LockedCursor_ecee10();  // callee at 0xec7f60

    void*         lock;    // 00
    Cursor_ecec80 cursor;  // 08
    void*         tree;    // B8
};
static_assert(sizeof(LockedCursor_ecee10) == 0xC0, "LockedCursor_ecee10 size");

bool FindEntry_ec8d00(Cursor_ecec80* a_cursor, const Key_ecec80& a_key, void* a_stream);  // callee at 0xec8d00

std::uint32_t OpenPath_ecee10(const char* a_path, void* a_stream, bool a_direct, void* a_owner);  // compared: 0xecee10
