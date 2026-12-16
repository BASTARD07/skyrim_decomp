// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xc7f5c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objba4300, Frontba4300, Secondba4300, Run, Functionba4300: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Frontba4300
{
public:
    virtual ~Frontba4300();

    void Run();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Frontba4300) == 0x20, "Frontba4300 size");

class Secondba4300
{
public:
    virtual void Functionba4300() = 0;
};

class Objba4300 : public Frontba4300, public Secondba4300
{
public:
    void Functionba4300() override;
};
