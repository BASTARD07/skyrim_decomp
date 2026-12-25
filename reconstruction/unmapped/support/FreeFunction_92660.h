// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function92660, g_state_92660, CallbackA_5c79d0, CallbackB_5c7720, Helper_5d0880: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_state_92660;

void CallbackA_5c79d0();  // callee at 0x5c79d0
void CallbackB_5c7720();  // callee at 0x5c7720
void Helper_5d0880(std::uint8_t* a_state, std::uint32_t a_id, void (*a_cbA)(), void (*a_cbB)(), void* a_ctx);  // callee at 0x5d0880

void Function92660();  // compared: 0x92660
