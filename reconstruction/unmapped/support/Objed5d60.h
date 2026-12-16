// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xc7f5c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objed5d60, Fronted5d60, Seconded5d60, Run, Functioned5d60: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Fronted5d60
{
public:
    virtual ~Fronted5d60();

    void Run();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(Fronted5d60) == 0x30, "Fronted5d60 size");

class Seconded5d60
{
public:
    virtual void Functioned5d60() = 0;
};

class Objed5d60 : public Fronted5d60, public Seconded5d60
{
public:
    void Functioned5d60() override;
};
