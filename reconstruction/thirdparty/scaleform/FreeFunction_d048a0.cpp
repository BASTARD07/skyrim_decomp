// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// 0xd048a0 DecodeNextCharacterd048a0
// CI hash: 0xd048a0 ?DecodeNextCharacterd048a0@@YAIPEAPEBD@Z
// 0xd04c20 DecodeStringd04c20
// CI hash: 0xd04c20 ?DecodeStringd04c20@@YA_KPEA_WPEBD_J@Z
// 0xd05260 GetByteIndexd05260
// CI hash: 0xd05260 ?GetByteIndexd05260@@YA_J_JPEBD0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_d_o2.cpp:185
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_d_o2.cpp:504
// Adapted bodies: DecodeNextChar_Advance0, DecodeString and GetByteIndex of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_d048a0.h"

// The six bits of the code that a following byte carries, moved to their place.
static inline std::uint32_t PayloadBits(char a_byte, std::uint32_t a_shift)
{
    return (a_byte & 0x3F) << a_shift;
}

// The leading bits of the first byte tell how many bytes follow; each of them carries six more bits of the code.
// A code that would have fitted in fewer bytes is malformed.
std::uint32_t DecodeNextCharacterd048a0(const char** a_text)
{
    std::uint32_t code;
    char          character = **a_text;
    if (character == 0) {
        return 0;
    }
    ++*a_text;
    if ((character & 0x80) == 0) {
        return character;
    }
    if ((character & 0xE0) == 0xC0) {
        code = (character & 0x1F) << 6;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x80) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xF0) == 0xE0) {
        code = (character & 0x0F) << 12;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x800) {
            return kMalformedd048a0;
        }
        // surrogate halves and the last two codes of the 16-bit range are not characters
        if (code >= 0xD800 && code <= 0xDFFF) {
            return kMalformedd048a0;
        }
        if (code == 0xFFFE || code == 0xFFFF) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xF8) == 0xF0) {
        code = (character & 0x07) << 18;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x10000) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xFC) == 0xF8) {
        code = (character & 0x03) << 24;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x200000) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xFE) == 0xFC) {
        code = (character & 0x01) << 30;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 24);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x4000000) {
            return kMalformedd048a0;
        }
        return code;
    }
    return kMalformedd048a0;
}

// Reads characters up to the end of the text, or as many as the length says, and ends the wide text with a zero.
std::uint64_t DecodeStringd04c20(wchar_t* a_buffer, const char* a_text, std::int64_t a_length)
{
    wchar_t* begin = a_buffer;
    if (a_length == kZeroTerminatedd048a0) {
        while (true) {
            std::uint32_t character = DecodeNextCharacterd048a0(&a_text);
            if (character == 0) {
                break;
            }
            if (character >= 0xFFFF) {
                character = kMalformedd048a0;
            }
            *a_buffer++ = static_cast<wchar_t>(character);
        }
    } else {
        while (a_length > 0) {
            std::uint32_t character = DecodeNextCharacterd048a0(&a_text);
            --a_length;
            if (character == 0) {
                break;
            }
            if (character >= 0xFFFF) {
                character = kMalformedd048a0;
            }
            *a_buffer++ = static_cast<wchar_t>(character);
        }
    }
    *a_buffer = 0;
    return a_buffer - begin;
}

// Steps over the characters in front of the wanted one; stops early at the end of the text.
std::int64_t GetByteIndexd05260(std::int64_t a_index, const char* a_text, std::int64_t a_length)
{
    const char* position = a_text;
    if (a_length != kZeroTerminatedd048a0) {
        while (position - a_text < a_length && a_index > 0) {
            std::uint32_t character = DecodeNextCharacterd048a0(&position);
            --a_index;
            if (character == 0) {
                break;
            }
        }
        return position - a_text;
    }
    while (a_index > 0) {
        std::uint32_t character = DecodeNextCharacterd048a0(&position);
        --a_index;
        if (character == 0) {
            break;
        }
    }
    return position - a_text;
}
