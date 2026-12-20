// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x32d700, with placeholder names. Stamped as a twin of matched 0x12175b0 (unmapped/support/Obj12175b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objd75f50, Firstd75f50, Secondd75f50, Functiond75f50, a_object, unk00: GUESS(low) STANDIN; the original owner is not identified
#pragma once
#include <cstddef>
#include <cstdint>

class Firstd75f50
{
public:
    std::uint8_t unk00[0x18];  // 00
};

class Secondd75f50
{
public:
    std::uint64_t unk00;  // 00
};

class Objd75f50 : public Firstd75f50, public Secondd75f50
{
public:
    static Secondd75f50* Functiond75f50(Objd75f50* a_object);
};
