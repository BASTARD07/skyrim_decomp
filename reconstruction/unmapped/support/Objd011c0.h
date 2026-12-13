// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd011c0, Objd011c0::Functiond011c0, Callee15a9a7a, a_arg1, a_arg2, a_arg3, Objd011c0::unk00, Objd011c0::unk04, Objd011c0::unk08, Objd011c0::unk0C, Objd011c0::unk10, Objd011c0::unk14, Objd011c0::unk18, Objd011c0::unk1C, Objd011c0::unk20, Objd011c0::unk24, Objd011c0::unk28, DataCd011c0, DataCd011c0::unk00, DataBd011c0, DataBd011c0::unk00, DataAd011c0, DataAd011c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCd011c0;
struct DataBd011c0;
struct DataAd011c0;

struct DataCd011c0
{
    float unk00;  // 00
};

struct DataBd011c0
{
    float unk00;  // 00
};

struct DataAd011c0
{
    float unk00;  // 00
};

float Callee15a9a7a(float, float, float);  // callee at 0x15a9a7a, declared only

// A partial view of the class that owns the function.
class Objd011c0
{
public:
    void Functiond011c0(DataAd011c0* a_arg1, DataBd011c0* a_arg2, DataCd011c0* a_arg3);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    std::uint32_t unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    std::uint32_t unk1C;  // 1C
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
};
