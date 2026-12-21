// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d870, Targeta0d870, Callee6750b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Targeta0d870;

void Callee6750b0(Targeta0d870* a_target, bool a_flag);

// Ignores two leading arguments and forwards a target object and boolean flag.
void Functiona0d870(void* a_unused0, std::uint32_t a_unused1, Targeta0d870* a_target, bool a_flag);
