// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header template, following std/BasicOstringStream_a748f0.
// 0xa78a60 std::operator<<
// CI hash: 0xa78a60 ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z
// Adapted bodies: none
#include "FreeFunction_a78a60.h"

// Explicitly instantiates the standard narrow-character stream inserter for std::basic_ostream<char>.
template std::basic_ostream<char, std::char_traits<char>>& std::operator<< <std::char_traits<char>>(
    std::basic_ostream<char, std::char_traits<char>>&, char);
