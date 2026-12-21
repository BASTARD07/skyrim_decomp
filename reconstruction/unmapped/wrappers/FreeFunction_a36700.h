// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona36700, Callee3b5710: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee3b5710(void* a_target, std::uint32_t a_code, bool a_flag);

// Ignores two leading arguments and forwards the third argument, constant 4, and the boolean flag.
void Functiona36700(void* a_unused0, void* a_unused1, void* a_target, bool a_flag);
