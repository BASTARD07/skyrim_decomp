// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function649de0, g_target649de0, Callee649e00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern void* g_target649de0;

void Callee649e00(void* a_target, std::uint32_t a_arg0, void* a_arg1, void* a_arg2);

// Prepends an external pointer ahead of three arguments and forwards to the callee.
void Function649de0(std::uint32_t a_arg0, void* a_arg1, void* a_arg2);
