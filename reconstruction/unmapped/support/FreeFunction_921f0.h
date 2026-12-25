// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function921f0, g_name_921f0, Helper_5b9d90, Helper_5e6fc0, Helper_5d0880: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char g_name_921f0[];
void* Helper_5b9d90();  // callee at 0x5b9d90
bool Helper_5e6fc0(void* a_target);  // callee at 0x5e6fc0
void Helper_5d0880(const char* a_name, std::uint32_t a_kind, void* (*a_create)(),
    std::uint32_t a_flags, bool (*a_checkTarget)(void*));  // callee at 0x5d0880

void Function921f0();  // compared: 0x921f0
