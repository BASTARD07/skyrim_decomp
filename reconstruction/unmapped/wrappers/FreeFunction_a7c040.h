// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona7c040, Hosta7c040, target0, Callee15a743c: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta7c040
{
    void* target0;
};

void Callee15a743c(void* a_target, std::uint32_t a_value);

// Forwards a pointer member and a 32-bit constant to the callee.
void Functiona7c040(Hosta7c040* a_host);
