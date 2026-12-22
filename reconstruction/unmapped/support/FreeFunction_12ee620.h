// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// allocate12ee620, initialize12ee620, Function12ee620: GUESS(low)
#pragma once

#include <cstdint>

extern "C" void* (*allocate12ee620)(std::uint64_t);
extern "C" void* initialize12ee620(void* storage, void* owner, void* first, void* second, void* context, bool enabled);

void* Function12ee620(void* owner, void* const* first, void* const* second, void* context);
