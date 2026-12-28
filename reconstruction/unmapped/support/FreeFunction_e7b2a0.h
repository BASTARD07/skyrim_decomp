// Source exposure: mixed (the pinned image listing; unmapped/support/PadMotionFilter_e7bba0.h, unmapped/support/FreeFunction_e7b450.h and unmapped/support/FreeFunction_ea47f0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetPadHandle_e7b2a0, kPadNoHandle_e7b2a0, a_userId, a_type, a_index: GUESS(low); names chosen here
#pragma once

#include <cstdint>

// guess: what the code stands for.
constexpr std::int32_t kPadNoHandle_e7b2a0 = static_cast<std::int32_t>(0x80920008);

// Returns the handle of the pad that a user has open, or an error code.
std::int32_t GetPadHandle_e7b2a0(std::uint32_t a_userId, std::uint32_t a_type, std::uint32_t a_index);  // compared: 0xe7b2a0
