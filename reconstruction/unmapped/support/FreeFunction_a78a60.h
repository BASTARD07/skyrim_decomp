// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header template, following std/BasicOstringStream_a748f0.
// Functiona78a60: GUESS(low)
#pragma once

#include <ostream>

std::basic_ostream<char>& Functiona78a60(std::basic_ostream<char>& a_out, char a_ch);

inline std::basic_ostream<char>& Functiona78a60(std::basic_ostream<char>& a_out, char a_ch)
{
    return a_out << a_ch;
}
