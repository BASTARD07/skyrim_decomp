// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc67a80, Objc67a80::Functionc67a80, Calleec66a30, Calleec67ac0, local, a_arg1, Objc67a80::unk00, Objc67a80::unk08, Objc67a80::unk0C, Localc67a80, Value16_c67a80, Localc67a80::unk00, DataAc67a80, DataAc67a80::unk00, Value16_c67a80::unk00, Value16_c67a80::unk04, Value16_c67a80::unk08, Value16_c67a80::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc67a80;
struct Localc67a80;
struct DataAc67a80;

struct alignas(16) Value16_c67a80
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Localc67a80
{
    Value16_c67a80 unk00;  // 00
};

struct DataAc67a80
{
    Value16_c67a80 unk00;  // 00
};

std::uint64_t Calleec66a30(Objc67a80*, Localc67a80*);  // callee at 0xc66a30, declared only
void Calleec67ac0(Objc67a80*, std::uint64_t);  // callee at 0xc67ac0, declared only

// A partial view of the class that owns the function.
class Objc67a80
{
public:
    std::uint32_t Functionc67a80(DataAc67a80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
