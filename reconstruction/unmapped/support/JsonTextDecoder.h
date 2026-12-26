// Source exposure: mixed (the pinned image listing; this project's unmapped/buffers/UnescapedText13710a0.h; unmapped/support/Obj128edf0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the steps for the Unicode escape are adapted from this project's reconstruction of 0x13710a0 (unmapped/buffers/UnescapedText13710a0.h, from pull request 3979 by Ben Corbin, merged); the rest is an original reconstruction written from the pinned image listing.
// Obj128edf0, Function128edf0: from unmapped/support/Obj128edf0.h, labelled there
// JsonTextDecoder, AppendCode, AppendUnescaped, UnescapedLetter, DecodeCharacter, kBackslash, kSlash, kUnicodeEscapeSize, Text, a_code, a_text, a_size, a_out, a_letter, a_position, a_escaped, hex: GUESS(low)
// Adapted bodies: AppendCode, AppendUnescaped.
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj128edf0.h"

// The steps with which the JsonDecode functions turn the raw text of a JSON string into plain UTF-8 text.
// Every JsonDecode function does the same for its own type of text object, so the steps form a template over that type.
template <class Text>
struct JsonTextDecoder
{
    static constexpr char kBackslash = 0x5C;  // starts an escape
    static constexpr char kSlash = 0x2F;      // forward slash

    // A complete Unicode escape: the backslash, the letter u and four hexadecimal digits.
    static constexpr std::size_t kUnicodeEscapeSize = 6;

    // inline: helper of AppendUnescaped.
    // Appends one 16-bit code as UTF-8.
    // The bytes of a character are put together as a complete C string, with its closing zero.
    // NOTE: original also hands Append the length, so the closing zero is written but not needed.
    // NOTE: original leaves out the codes 0xD800 to 0xDFFF; it does not join the two halves of a surrogate pair.
    static void AppendCode(std::uint16_t a_code, Text& a_out)
    {
        if (a_code < 0x80) {
            const char bytes[] = { static_cast<char>(a_code), '\0' };
            a_out.Append(bytes, 1);
        } else if (a_code < 0x800) {
            const char bytes[] = { static_cast<char>(0xC0 | (a_code >> 6)), static_cast<char>(0x80 | (a_code & 0x3F)), '\0' };
            a_out.Append(bytes, 2);
        } else if (a_code < 0xD800 || a_code > 0xDFFF) {
            const char bytes[] = { static_cast<char>(0xE0 | (a_code >> 12)), static_cast<char>(0x80 | ((a_code >> 6) & 0x3F)),
                static_cast<char>(0x80 | (a_code & 0x3F)), '\0' };
            a_out.Append(bytes, 3);
        }
    }

    // inline: helper of DecodeCharacter.
    // Appends the a_size characters at a_text, with every complete Unicode escape among them replaced by its character.
    static void AppendUnescaped(const char* a_text, std::size_t a_size, Text& a_out)
    {
        const char* const end = a_text + a_size;
        for (const char* position = a_text; position != end; ++position) {
            if (*position == kBackslash && static_cast<std::size_t>(end - position) >= kUnicodeEscapeSize && position[1] == 'u') {
                const char* hex = position + 2;  // the four digits stand behind the backslash and the u
                AppendCode(Obj128edf0::Function128edf0(hex), a_out);
                position = hex + 3;  // the last digit; the loop steps behind it
            } else {
                a_out.Append(position, 1);
            }
        }
    }

    // inline: helper of DecodeCharacter.
    // Returns the character that a one-letter escape stands for.
    // NOTE: original gives a space for every other letter, also for the JSON escapes b and f.
    static char UnescapedLetter(char a_letter)
    {
        char character = ' ';
        switch (a_letter) {
        case '"':
            character = '"';
            break;
        case kBackslash:
            character = kBackslash;
            break;
        case kSlash:
            character = kSlash;
            break;
        case 'n':
            character = '\n';
            break;
        case 'r':
            character = '\r';
            break;
        case 't':
            character = '\t';
            break;
        }
        return character;
    }

    // inline: shared by the JsonDecode functions.
    // Handles the character at a_position: appends it, starts an escape, or ends one and appends what it stands for.
    // a_escaped tells that the character before it was the backslash of an escape.
    // NOTE: original does not check that the four digits of a Unicode escape lie before the end of the text.
    static void DecodeCharacter(const char*& a_position, bool& a_escaped, Text& a_out)
    {
        const char character = *a_position;
        char       decoded;
        if (a_escaped) {
            if (character == 'u') {
                AppendUnescaped(a_position - 1, kUnicodeEscapeSize, a_out);
                a_position += kUnicodeEscapeSize - 2;  // the backslash is already passed, and the loop of the caller steps over the last digit
                a_escaped = false;
                return;
            }
            a_escaped = false;
            decoded = UnescapedLetter(character);
        } else if (character == kBackslash) {
            a_escaped = true;
            return;
        } else {
            decoded = character;
        }
        a_out.Append(&decoded, 1);
    }
};
