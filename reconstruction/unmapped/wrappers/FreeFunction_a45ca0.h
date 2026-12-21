// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45ca0, Calleea56fa0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Calleea56fa0(void* a_a, void* a_b, void* a_c, std::uint32_t a_d);

// Reorders four arguments (third, fourth, first, second) and forwards to the callee.
void Functiona45ca0(void* a_arg0, std::uint32_t a_arg1, void* a_arg2, void* a_arg3);
