// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x32d700, with placeholder names. Stamped as a twin of matched 0x12175b0 (unmapped/support/Obj12175b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obje14370, Firste14370, Seconde14370, Functione14370, a_object, unk00: GUESS(low) STANDIN; the original owner is not identified
#pragma once
#include <cstddef>
#include <cstdint>

class Firste14370
{
public:
    std::uint8_t unk00[0x18];  // 00
};

class Seconde14370
{
public:
    std::uint64_t unk00;  // 00
};

class Obje14370 : public Firste14370, public Seconde14370
{
public:
    static Seconde14370* Functione14370(Obje14370* a_object);
};
