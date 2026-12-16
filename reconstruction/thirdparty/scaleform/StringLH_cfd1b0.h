// Source exposure: mixed (public project declarations and the pinned image).
// Code origin: original. Reuses the existing project types.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::StringLH, Scaleform::StringLH::StringLH: CRASHLOGGER_PDB(59818@2026.10.24)
// data, GString::NullData, kLocalHeapTag: GUESS(low)
#pragma once

#include <cstdint>

namespace Scaleform {
class StringLH {
public:
    StringLH();
    std::uint64_t data;
};
} // namespace Scaleform
