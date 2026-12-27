// Source exposure: mixed (community declarations and CrashLogger PDB types through the included bhkThreadMemorySource_10e28a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is the one of the included header
// SPDX-License-Identifier: CC0-1.0
// 0x10e2ac0 bhkThreadMemorySource::ConstructTables
// bhkThreadMemorySource, Row, elemSize, rows, usedRows: from bshavok/bhkThreadMemorySource_10e28a0.h, labelled there
// kSmallSizeCount, kLargeSizeCount, kLargeTreeCount: GUESS(low); the counts are those of the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkThreadMemorySource_10e28a0.h"

constexpr std::uint32_t kSmallSizeCount = 41;  // sizes from 0 to 640 bytes in steps of 16
constexpr std::uint32_t kLargeSizeCount = 8;   // sizes from 1 KB to 8 KB in steps of 1 KB
constexpr std::uint32_t kLargeTreeCount = 32;
