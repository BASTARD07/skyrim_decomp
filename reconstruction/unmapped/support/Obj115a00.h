// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj115a00, Obj115a00::Clear, Obj115a00::unk00, Obj115a00::unk08: GUESS(low) STANDIN; placeholder layout for std::string teardown
#pragma once

#include <cstdint>
#include <string>

struct Obj115a00
{
    Obj115a00* Clear();

    std::uint64_t unk00;  // 00
    std::string unk08;  // 08
};
