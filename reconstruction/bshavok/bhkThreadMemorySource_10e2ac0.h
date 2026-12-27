// Source exposure: mixed (community declarations and CrashLogger PDB types through the included bhkThreadMemorySource_10e28a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is the one of the included header
// SPDX-License-Identifier: CC0-1.0
// 0x10e2ac0 bhkThreadMemorySource::ConstructTables
// bhkThreadMemorySource, Row, elemSize, rows, usedRows: from bshavok/bhkThreadMemorySource_10e28a0.h, labelled there
// kSmallSizeCount, kLargeSizeCount, kLargeTreeCount: GUESS(low); the counts are the ends of the three loops
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkThreadMemorySource_10e28a0.h"

constexpr std::uint32_t kSmallSizeCount = 41;  // one for every step of 16, from nothing up
constexpr std::uint32_t kLargeSizeCount = 8;   // one for every step of 1024
constexpr std::uint32_t kLargeTreeCount = 32;
