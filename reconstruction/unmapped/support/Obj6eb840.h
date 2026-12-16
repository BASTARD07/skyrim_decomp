// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x283190, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj6eb840, Function6eb840, flags, a_enable: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Obj6eb840
{
public:
    void Function6eb840(bool a_enable);

    std::uint8_t unk00[0x136];  // 00
    std::uint8_t flags;  // 136
};
static_assert(offsetof(Obj6eb840, flags) == 0x136, "flags offset");
