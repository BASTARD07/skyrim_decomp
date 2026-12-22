// Source exposure: mixed (the pinned image listing; the string class comes from the included header of 0xcfd1f0, which draws on CrashLogger names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// GString, GString::copy: from reconstruction/unmapped/support/GString_cfd1f0.h, labelled there
// Ownerdf2690, Pathdf2690, Calleed048a0, Calleecfdd30, Calleecfd8e0, g_text190b1c0, unk00, unk08, unk10, kNameOffsetdf2690, kLengthMaskdf2690, kSlashdf2690, kBackslashdf2690: GUESS(low) STANDIN; only what the code uses is declared
// a_cursor, a_length, a_other, a_out, a_path, a_string, a_text, c, cursor, first, kTagMaskdf2690, last, length: GUESS(low) STANDIN; placeholder names
// Functiondf2690: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "GString_cfd1f0.h"

// guess: byte offset of the characters inside a string's data block.
constexpr std::uintptr_t kNameOffsetdf2690 = 0xc;

// guess: the mask that clears the heap tag bits of a string's data word.
constexpr std::uintptr_t kTagMaskdf2690 = 3;

// guess: the mask that leaves the length in a string's size word.
constexpr std::uint64_t kLengthMaskdf2690 = 0x7fffffffffffffffULL;

// guess: the two path separator characters.
constexpr int kSlashdf2690 = 0x2f;
constexpr int kBackslashdf2690 = 0x5c;

// guess: a pair of strings; the code reads the data word of each one. Each word is a GString's data word (tag bits in the low two bits).
struct Pathdf2690
{
    std::uint64_t unk00;  // 00
    std::uintptr_t unk08;  // 08
    std::uintptr_t unk10;  // 10
};

// Defined in the image, not here.
extern const char g_text190b1c0[];

class Ownerdf2690
{
public:
    // Not reconstructed here; guess: reads the next character of a UTF-8 text through the cursor and moves the cursor past it.
    static int Calleed048a0(const char** a_cursor);
    // Not reconstructed here; guess: appends a_length characters of the text (all of it for -1) to the string.
    static void Calleecfdd30(GString* a_string, const char* a_text, std::uint64_t a_length);
    // Not reconstructed here; guess: appends a string to the string.
    static void Calleecfd8e0(GString* a_string, const GString* a_other);

    // Puts the first string of the pair into a_out when it has a drive or a leading separator, or the pair has no second string; otherwise puts the second string, a separator if it lacks one, then the first string.
    void Functiondf2690(GString* a_out, const Pathdf2690* a_path);
};