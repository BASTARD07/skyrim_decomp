// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xab17b0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objc60ed0, Functionc60ed0, parent, count: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Objc60ed0
{
public:
    std::int32_t Functionc60ed0() const;

    std::uint8_t unk00[0x28];  // 00
    const Objc60ed0* parent;  // 28
    std::uint8_t unk30[0x18];  // 30
    std::int32_t count;  // 48
};
static_assert(offsetof(Objc60ed0, count) == 0x48, "count offset");
