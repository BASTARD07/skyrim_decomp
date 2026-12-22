// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac230, InputStream15ac230, ScanOptions15ac230, ScanStream15ac230: GUESS(low)
#pragma once

#include <cstdint>

extern "C" void* InputStream15ac230(unsigned index);
extern "C" const std::uint64_t* ScanOptions15ac230();
extern "C" int ScanStream15ac230(std::uint64_t options, void* stream, const char* format,
                              void* locale, char* arguments);

int Function15ac230(const char* format, void* locale, char* arguments);
