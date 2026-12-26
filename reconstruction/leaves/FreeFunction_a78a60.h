// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CharInsert_a78a60, operator<<, basic_ostream, char_traits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// CharInsert_a78a60: GUESS(low); the standard library insertion of one character
#pragma once

#include <ostream>

namespace std
{
    // operator<<: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the standard header's own declaration of the instantiated function.
    template <class _Traits>
    basic_ostream<char, _Traits>& operator<<(basic_ostream<char, _Traits>& _Ostr, char _Ch);
}
