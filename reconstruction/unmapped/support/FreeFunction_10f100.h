// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10f100, GetBuffer10EC50, a_unused, a_count, a_bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void* GetBuffer10EC50(std::size_t a_bytes);

void* Function10f100(void* a_unused, std::size_t a_count);  // compared: 0x10f100
