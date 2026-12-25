// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// WriteVariableInt_c6d4a0, encoded, byte: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_writer, a_value, kSmallest: GUESS(low); a whole number in as few bytes as it needs
// StreamWriterAb7940: GUESS(low) STANDIN; from the included header
#pragma once

#include <cstdint>

#include "../unmapped/support/StreamWriterAb7940.h"

void WriteVariableInt_c6d4a0(StreamWriterAb7940& a_writer, std::int64_t a_value);  // compared: 0xc6d4a0
