// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11a5d70, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objba42e0, Frontba42e0, Secondba42e0, Databa42e0, Calleeba42e0, Functionba42e0, value, a_data, a_front, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Databa42e0
{
    std::uint8_t unk00[0x10];  // 00
    void* value;  // 10
};

class Frontba42e0;
void Calleeba42e0(Frontba42e0* a_front, void* a_value);

class Frontba42e0
{
public:
    virtual ~Frontba42e0();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Frontba42e0) == 0x20, "Frontba42e0 size");

class Secondba42e0
{
public:
    virtual void Functionba42e0(Databa42e0* a_data) = 0;
};

class Objba42e0 : public Frontba42e0, public Secondba42e0
{
public:
    void Functionba42e0(Databa42e0* a_data) override;
};
