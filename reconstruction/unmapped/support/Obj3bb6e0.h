// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3bb6e0, Obj3bb6e0::Function3bb6e0, g_unk3bb6e0_0, a_arg1, Obj3bb6e0::unk00, Obj3bb6e0::unk01, Obj3bb6e0::unk02, Obj3bb6e0::unk03, Obj3bb6e0::unk04, Obj3bb6e0::unk05, Obj3bb6e0::unk06, Obj3bb6e0::unk07, Obj3bb6e0::unk08, Obj3bb6e0::unk09, Obj3bb6e0::unk0A, Obj3bb6e0::unk0B, Obj3bb6e0::unk0C, Obj3bb6e0::unk0D, Obj3bb6e0::unk0E, Obj3bb6e0::unk0F, Obj3bb6e0::unk10, Obj3bb6e0::unk11, Obj3bb6e0::unk12, Obj3bb6e0::unk13, Obj3bb6e0::unk14, Obj3bb6e0::unk15, Obj3bb6e0::unk16, Obj3bb6e0::unk17, Obj3bb6e0::unk18, Obj3bb6e0::unk19, Obj3bb6e0::unk1A, Obj3bb6e0::unk1B, Obj3bb6e0::unk1C, Obj3bb6e0::unk1D, Obj3bb6e0::unk1E, Obj3bb6e0::unk1F, Obj3bb6e0::unk20, Obj3bb6e0::unk21, Obj3bb6e0::unk22, Obj3bb6e0::unk23, Obj3bb6e0::unk24, Obj3bb6e0::unk26, Obj3bb6e0::unk28, Obj3bb6e0::unk2A, DataA3bb6e0, DataA3bb6e0::unk00, DataA3bb6e0::unk01, DataA3bb6e0::unk02, DataA3bb6e0::unk03, DataA3bb6e0::unk04, DataA3bb6e0::unk05, DataA3bb6e0::unk06, DataA3bb6e0::unk07, DataA3bb6e0::unk08, DataA3bb6e0::unk09, DataA3bb6e0::unk0A, DataA3bb6e0::unk0B, DataA3bb6e0::unk0C, DataA3bb6e0::unk0D, DataA3bb6e0::unk0E, DataA3bb6e0::unk0F, DataA3bb6e0::unk10, DataA3bb6e0::unk11, DataA3bb6e0::unk12, DataA3bb6e0::unk13, DataA3bb6e0::unk14, DataA3bb6e0::unk15, DataA3bb6e0::unk16, DataA3bb6e0::unk17, DataA3bb6e0::unk18, DataA3bb6e0::unk19, DataA3bb6e0::unk1A, DataA3bb6e0::unk1B, DataA3bb6e0::unk1C, DataA3bb6e0::unk1D, DataA3bb6e0::unk1E, DataA3bb6e0::unk1F, DataA3bb6e0::unk20, DataA3bb6e0::unk21, DataA3bb6e0::unk22, DataA3bb6e0::unk23, DataA3bb6e0::unk24, DataA3bb6e0::unk26, DataA3bb6e0::unk28, DataA3bb6e0::unk2A, DataA3bb6e0::unk2C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA3bb6e0;

struct DataA3bb6e0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint8_t unk06;  // 06
    std::uint8_t unk07;  // 07
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint8_t unk0E;  // 0E
    std::uint8_t unk0F;  // 0F
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint8_t unk12;  // 12
    std::uint8_t unk13;  // 13
    std::uint8_t unk14;  // 14
    std::uint8_t unk15;  // 15
    std::uint8_t unk16;  // 16
    std::uint8_t unk17;  // 17
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint8_t unk1C;  // 1C
    std::uint8_t unk1D;  // 1D
    std::uint8_t unk1E;  // 1E
    std::uint8_t unk1F;  // 1F
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint8_t unk22;  // 22
    std::uint8_t unk23;  // 23
    std::uint16_t unk24;  // 24
    std::uint16_t unk26;  // 26
    std::uint16_t unk28;  // 28
    std::uint16_t unk2A;  // 2A
    float unk2C;  // 2C
};

extern float g_unk3bb6e0_0;

// A partial view of the class that owns the function.
class Obj3bb6e0
{
public:
    Obj3bb6e0& Function3bb6e0(DataA3bb6e0* a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint8_t unk06;  // 06
    std::uint8_t unk07;  // 07
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint8_t unk0E;  // 0E
    std::uint8_t unk0F;  // 0F
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint8_t unk12;  // 12
    std::uint8_t unk13;  // 13
    std::uint8_t unk14;  // 14
    std::uint8_t unk15;  // 15
    std::uint8_t unk16;  // 16
    std::uint8_t unk17;  // 17
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint8_t unk1C;  // 1C
    std::uint8_t unk1D;  // 1D
    std::uint8_t unk1E;  // 1E
    std::uint8_t unk1F;  // 1F
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint8_t unk22;  // 22
    std::uint8_t unk23;  // 23
    std::uint16_t unk24;  // 24
    std::uint16_t unk26;  // 26
    std::uint16_t unk28;  // 28
    std::uint16_t unk2A;  // 2A
};
