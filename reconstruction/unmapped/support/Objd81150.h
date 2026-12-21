// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x12175b0 (unmapped/support/Obj12175b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Objd81150, Firstd81150, Secondd81150, Functiond81150, a_object: GUESS(low) STANDIN; the original owner is not identified
// unk00: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

class Firstd81150
{
public:
    std::uint8_t unk00[32];  // 00
};

class Secondd81150
{
public:
    std::uint64_t unk00;  // 00
};

class Objd81150 : public Firstd81150, public Secondd81150
{
public:
    static Secondd81150* Functiond81150(Objd81150* a_object);
};
