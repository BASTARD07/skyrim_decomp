// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione8e350, ObjE8e350, flag07, HelperE95140, HelperE95f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjE8e350
{
    std::uint8_t unk00[0x07];  // 00
    std::uint8_t flag07;       // 07
};
static_assert(offsetof(ObjE8e350, flag07) == 0x07, "flag07 offset");

extern bool HelperE95140(ObjE8e350* obj);                       // external: 0xe95140
extern void HelperE95f50(ObjE8e350* obj, std::uint32_t value);  // external: 0xe95f50

void Functione8e350(ObjE8e350* obj, std::uint32_t value);
