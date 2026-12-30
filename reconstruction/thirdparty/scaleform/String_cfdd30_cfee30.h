// Source exposure: mixed (the pinned image listing; through String_cfdd30.h, names and declarations from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EncodeChar_d05040, GetByteIndex_d05260: GUESS(low); as in unmapped/support/FreeFunction_cff010.h
// a_buffer, a_length, a_char, a_index, a_text: GUESS(low)
// String_cfdd30: from thirdparty/scaleform/String_cfdd30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/String_cfdd30.h"

// Writes a character as UTF-8 at a_length in the buffer and moves a_length behind it.
void EncodeChar_d05040(char* a_buffer, std::int64_t* a_length, std::uint32_t a_char);  // callee at 0xd05040
// Gives the place in bytes of the character at an index; a negative length stands for text that ends at its first zero.
std::size_t GetByteIndex_d05260(std::int64_t a_index, const char* a_text, std::int64_t a_length);  // callee at 0xd05260
