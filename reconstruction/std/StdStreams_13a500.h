// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original; explicit instantiation of the compiler's standard stream classes
// SPDX-License-Identifier: CC0-1.0
// StdStreams_13a500: GUESS(low) STANDIN; the name of this group of functions
// Adapted bodies: none
#pragma once

#include <fstream>
#include <sstream>

template <>
// noexcept: as the standard headers <sstream> and <fstream> have it.
std::basic_stringbuf<char>::~basic_stringbuf() noexcept;  // callee at 0x13ab60, declared only

template <>
// noexcept: as the standard headers <sstream> and <fstream> have it.
std::basic_filebuf<char>::~basic_filebuf() noexcept;  // callee at 0xa74560, declared only

// Names the unit and holds nothing: the three streams are classes of the standard library.
struct StdStreams_13a500
{
};
