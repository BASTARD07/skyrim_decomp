// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d860, Targeta0d860, Callee6a0260: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Targeta0d860;

void Callee6a0260(Targeta0d860* a_target, bool a_flag);

// Ignores two leading arguments and forwards a target object and boolean flag.
void Functiona0d860(void* a_unused0, std::uint32_t a_unused1, Targeta0d860* a_target, bool a_flag);
