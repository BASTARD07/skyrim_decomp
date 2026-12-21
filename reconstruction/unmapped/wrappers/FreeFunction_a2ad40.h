// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona2ad40, Callee1e5860: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee1e5860(std::uint32_t a_value);

// Ignores three leading arguments and forwards the fourth 32-bit argument.
void Functiona2ad40(void* a_unused0, void* a_unused1, void* a_unused2, std::uint32_t a_value);
