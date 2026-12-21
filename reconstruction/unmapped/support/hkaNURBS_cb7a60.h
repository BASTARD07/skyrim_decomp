// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkaNURBS, hkaNURBS::UniqueKnot, hkaNURBS::IsUnique: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBool: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// value: GUESS(low)
#pragma once

#include <cstdint>

struct hkBool
{
    hkBool(bool a_value);  // external
    operator bool() const { return value != 0; }

    std::uint8_t value;  // 00
};
static_assert(sizeof(hkBool) == 1, "hkBool size");

class hkaNURBS
{
public:
    static std::int32_t UniqueKnot(std::int32_t a_knotIndex, const float* a_knots, std::int32_t a_numKnots);  // compared: 0xcb7a60
    static hkBool       IsUnique(std::int32_t a_knotIndex, const float* a_knots, std::int32_t a_numKnots);    // external
};
