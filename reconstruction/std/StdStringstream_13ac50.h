// Source exposure: mixed (the pinned image listing; through GameAllocation_10ec50.h, the sources those headers name).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// Template from the standard library headers; the source is our own instantiation.
// StdStringstream: GUESS(low) STANDIN; the name of this unit only
// basic_stringstream: EXE_RTTI; the table the function stores belongs to std::basic_stringstream<char>
#pragma once

#include "GameAllocation_10ec50.h"

#include <sstream>

namespace std
{
    // Only the destructor is instantiated in this unit.
    extern template class basic_stringstream<char, char_traits<char>, allocator<char>>;
}

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared function belongs to std::basic_stringstream, which the standard library
// declares.
struct StdStringstream
{
};
