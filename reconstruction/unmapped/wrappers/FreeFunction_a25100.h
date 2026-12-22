// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona25100, Calleea2b1f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Calleea2b1f0(void* a_target, std::uint32_t a_code, void* a_arg0, std::uint32_t a_arg1);

// Forwards the fourth, fifth, first, and second arguments to the callee.
void Functiona25100(void* a_arg0, std::uint32_t a_arg1, void* a_unused, void* a_target, std::uint32_t a_code);
