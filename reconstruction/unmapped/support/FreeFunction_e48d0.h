// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione48d0, Obje48d0, g_target_e48d0, Helper_df0f70, Helper_e56f10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Obje48d0
{
    std::uint64_t unk00;
};

extern Obje48d0 g_target_e48d0;

void* Helper_df0f70();  // callee at 0xdf0f70
void Helper_e56f10(Obje48d0* a_target, void* a_value);  // callee at 0xe56f10
void Functione48d0();  // compared: 0xe48d0
