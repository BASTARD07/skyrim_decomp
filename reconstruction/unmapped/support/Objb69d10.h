// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x159f1b0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objb69d10, Baseb69d10: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Baseb69d10
{
public:
    Baseb69d10();
    virtual ~Baseb69d10();

    std::uint8_t unk08[0x8];  // 08
};

class Objb69d10 : public Baseb69d10
{
public:
    Objb69d10();

    std::uint8_t unk10;  // 10
};
