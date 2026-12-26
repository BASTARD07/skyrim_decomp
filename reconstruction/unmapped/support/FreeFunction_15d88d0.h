// Source exposure: mixed (public-domain library source: stb_image; the pinned image listing).
// Code origin: adapted from stb_image stbi__init_zdefaults.
// SPDX-License-Identifier: Unlicense
// stbi__init_zdefaults, stbi__zdefault_length, stbi__zdefault_distance, i: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint8_t stbi__zdefault_length[288];   // data: 0x369aeb0
extern std::uint8_t stbi__zdefault_distance[32];  // data: 0x369afd0
void stbi__init_zdefaults();  // compared: 0x15d88d0
