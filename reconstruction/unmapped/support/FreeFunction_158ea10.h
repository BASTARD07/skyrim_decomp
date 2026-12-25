// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function158ea10, g_unk20d6840, a_technique, masked, result, hasShadowBits, hasBit13: GUESS(low) STANDIN; the caller hands over the technique of a utility shader pass, the meaning of each flag is not known
#pragma once

#include <cstdint>

// guess: a shadow quality setting; the values 1 to 4 each choose one flag of the technique
extern std::uint32_t g_unk20d6840;  // data at 0x20d6840

// Reduces a utility shader technique to the one its shader is stored under (guess).
std::uint32_t Function158ea10(std::uint32_t a_technique);  // compared: 0x158ea10
