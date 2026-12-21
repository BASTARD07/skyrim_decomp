// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9cdd70, g_target9cdd70, Callee9cda50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern void* g_target9cdd70;
void Callee9cda50(void* a_target, std::uint32_t a_value, bool a_flag);

// Prepends an external pointer ahead of an integer and boolean argument and forwards to the callee.
void Function9cdd70(std::uint32_t a_value, bool a_flag);
