// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc6c1d0, Objc6c1d0::Functionc6c1d0, Calleec6baf0, Calleec6c210, local, a_arg1, Objc6c1d0::unk00, Objc6c1d0::unk08, Objc6c1d0::unk0C, Localc6c1d0, Value16_c6c1d0, Localc6c1d0::unk00, DataAc6c1d0, DataAc6c1d0::unk00, Value16_c6c1d0::unk00, Value16_c6c1d0::unk04, Value16_c6c1d0::unk08, Value16_c6c1d0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc6c1d0;
struct Localc6c1d0;
struct DataAc6c1d0;

struct alignas(16) Value16_c6c1d0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Localc6c1d0
{
    Value16_c6c1d0 unk00;  // 00
};

struct DataAc6c1d0
{
    Value16_c6c1d0 unk00;  // 00
};

std::uint64_t Calleec6baf0(Objc6c1d0*, Localc6c1d0*);  // callee at 0xc6baf0, declared only
void Calleec6c210(Objc6c1d0*, std::uint64_t);  // callee at 0xc6c210, declared only

// A partial view of the class that owns the function.
class Objc6c1d0
{
public:
    std::uint32_t Functionc6c1d0(DataAc6c1d0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
