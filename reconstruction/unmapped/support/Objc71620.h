// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc71620, Objc71620::Functionc71620, Calleec70ec0, Calleec71660, local, a_arg1, Objc71620::unk00, Objc71620::unk08, Objc71620::unk0C, Localc71620, Value16_c71620, Localc71620::unk00, DataAc71620, DataAc71620::unk00, Value16_c71620::unk00, Value16_c71620::unk04, Value16_c71620::unk08, Value16_c71620::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc71620;
struct Localc71620;
struct DataAc71620;

struct alignas(16) Value16_c71620
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Localc71620
{
    Value16_c71620 unk00;  // 00
};

struct DataAc71620
{
    Value16_c71620 unk00;  // 00
};

std::uint64_t Calleec70ec0(Objc71620*, Localc71620*);  // callee at 0xc70ec0, declared only
void Calleec71660(Objc71620*, std::uint64_t);  // callee at 0xc71660, declared only

// A partial view of the class that owns the function.
class Objc71620
{
public:
    std::uint32_t Functionc71620(DataAc71620* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
