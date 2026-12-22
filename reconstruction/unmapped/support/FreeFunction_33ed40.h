// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function33ed40, Global33ed40, g_global33ed40, g_const33ed40, flagBEB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Global33ed40
{
    std::uint8_t unk00[0xBEB];
    std::int8_t flagBEB;
};
static_assert(offsetof(Global33ed40, flagBEB) == 0xBEB, "Global33ed40::flagBEB offset");

extern Global33ed40* g_global33ed40;
extern const double g_const33ed40;

bool Function33ed40(void* a_a1, void* a_a2, void* a_a3, double* a_out);
