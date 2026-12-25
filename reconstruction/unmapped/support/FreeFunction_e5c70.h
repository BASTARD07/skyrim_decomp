// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5c70, g_scale_e5c70, g_target_e5c70, Helper_ef8a30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const float g_scale_e5c70;
extern std::uint8_t g_target_e5c70;

void Helper_ef8a30(void* a_target, float a_x, float a_y, float a_z, float a_w);  // callee at 0xef8a30

void Functione5c70();  // compared: 0xe5c70
