// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1123fe0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objc01330, Functionc01330, callback, a_argument: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Objc01330
{
public:
    void Functionc01330(void* a_argument);

    std::uint8_t unk00[0x18];  // 00
    void (*callback)(void* a_argument);  // 18
};
