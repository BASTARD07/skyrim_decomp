// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x191880, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objb8d220, Frontb8d220, Secondb8d220, Functionb8d220: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Frontb8d220
{
public:
    virtual ~Frontb8d220();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(Frontb8d220) == 0x28, "Frontb8d220 size");

class Secondb8d220
{
public:
    virtual Frontb8d220* Functionb8d220() = 0;
};

class Objb8d220 : public Frontb8d220, public Secondb8d220
{
public:
    Frontb8d220* Functionb8d220() override;
};
