// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ScaleByKind, a_kind, a_value, a_useB, a_useA, kLastKind, kLastScaledKind, scaled, g_scaleA20b0d78, g_scaleB20b0da8, g_scaleC20b0d90: GUESS(low)
#pragma once

#include <cstdint>

extern const float g_scaleA20b0d78;  // external: 0x20b0d78
extern const float g_scaleB20b0da8;  // external: 0x20b0da8
extern const float g_scaleC20b0d90;  // external: 0x20b0d90

// Scales a value by the factors that go with its kind and with two switches.
float ScaleByKind(std::uint32_t a_kind, float a_value, bool a_useB, bool a_useA);  // compared: 0x441890
