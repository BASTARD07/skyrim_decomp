// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xc7f5c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objed5d50, Fronted5d50, Seconded5d50, Run, Functioned5d50: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Fronted5d50
{
public:
    virtual ~Fronted5d50();

    void Run();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(Fronted5d50) == 0x30, "Fronted5d50 size");

class Seconded5d50
{
public:
    virtual void Functioned5d50() = 0;
};

class Objed5d50 : public Fronted5d50, public Seconded5d50
{
public:
    void Functioned5d50() override;
};
