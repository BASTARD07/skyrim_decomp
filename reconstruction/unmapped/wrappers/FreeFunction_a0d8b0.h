// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d8b0, Targeta0d8b0, Callee674ff0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Targeta0d8b0;

void Callee674ff0(Targeta0d8b0* a_target, bool a_flag);

// Ignores two leading arguments and forwards a target object and boolean flag.
void Functiona0d8b0(void* a_unused0, std::uint32_t a_unused1, Targeta0d8b0* a_target, bool a_flag);
