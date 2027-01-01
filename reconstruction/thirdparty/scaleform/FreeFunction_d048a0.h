// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_d_o2.cpp:185
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_d_o2.cpp:504
// DecodeNextCharacterd048a0, kMalformedd048a0, PayloadBits, a_text: GUESS(low) STANDIN
// DecodeStringd04c20, GetByteIndexd05260: GUESS(low); the names of the two sibling functions in the next line, with the address added here
// DecodeString, GetByteIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); their bodies were adapted
// kZeroTerminatedd048a0, a_buffer, a_length, a_index, begin, character, position: GUESS(low); names chosen here
#pragma once

#include <cstdint>

// Stands for a sequence that is not valid UTF-8.
constexpr std::uint32_t kMalformedd048a0 = 0xFFFD;

// Reads the next character of a UTF-8 text and moves *a_text behind the bytes it used; at the end of the text it
// returns 0 and does not move. A text that ends inside a character gives 0 as well.
std::uint32_t DecodeNextCharacterd048a0(const char** a_text);

// Given as a length, says that the text ends at its zero byte.
constexpr std::int64_t kZeroTerminatedd048a0 = -1;

// Turns a UTF-8 text into a wide text that ends with a zero and returns its length without the zero. A length other
// than -1 is the most characters to read. Codes from 0xFFFF up become kMalformedd048a0.
std::uint64_t DecodeStringd04c20(wchar_t* a_buffer, const char* a_text, std::int64_t a_length);  // compared: 0xd04c20

// The offset in bytes of the character with the given index in a UTF-8 text of a_length bytes, or of a
// zero-terminated one when the length is -1.
std::int64_t GetByteIndexd05260(std::int64_t a_index, const char* a_text, std::int64_t a_length);  // compared: 0xd05260
