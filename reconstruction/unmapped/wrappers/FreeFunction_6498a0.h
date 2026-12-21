// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function6498a0, g_target6498a0, Callee6498c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern void* g_target6498a0;

void Callee6498c0(void* a_target, std::uint32_t a_arg0, void* a_arg1, void* a_arg2);

// Prepends an external pointer ahead of three arguments and forwards to the callee.
void Function6498a0(std::uint32_t a_arg0, void* a_arg1, void* a_arg2);
