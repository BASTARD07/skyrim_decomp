// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcbf480, Objcbf480::Functioncbf480, Calleec669b0, Calleec67960, local, a_arg1, Objcbf480::unk00, Objcbf480::unk08, Objcbf480::unk0C, Localcbf480, Value16_cbf480, Localcbf480::unk00, DataAcbf480, DataAcbf480::unk00, Value16_cbf480::unk00, Value16_cbf480::unk04, Value16_cbf480::unk08, Value16_cbf480::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcbf480;
struct Localcbf480;
struct DataAcbf480;

struct alignas(16) Value16_cbf480
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Localcbf480
{
    Value16_cbf480 unk00;  // 00
};

struct DataAcbf480
{
    Value16_cbf480 unk00;  // 00
};

std::uint64_t Calleec669b0(Objcbf480*, Localcbf480*);  // callee at 0xc669b0, declared only
void Calleec67960(Objcbf480*, std::uint64_t);  // callee at 0xc67960, declared only

// A partial view of the class that owns the function.
class Objcbf480
{
public:
    std::uint32_t Functioncbf480(DataAcbf480* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
