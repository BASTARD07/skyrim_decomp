// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45810, Calleea56c00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Calleea56c00(void* a_target, void* a_arg0, std::uint32_t a_arg1);

// Rotates three arguments so the third becomes the first and forwards to the callee.
void Functiona45810(void* a_arg0, std::uint32_t a_arg1, void* a_target);
