// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj50b5f0, Obj50b5f0::Function50b5f0, Calleefde8b0, value, a_arg1, Obj50b5f0::unk00, Obj50b5f0::unk04, Obj50b5f0::unk06, Obj50b5f0::unk08, Obj50b5f0::unk0A, Obj50b5f0::unk0C, Obj50b5f0::unk0E, Obj50b5f0::unk10, DataA50b5f0, DataA50b5f0::unk00, DataA50b5f0::unk04, DataA50b5f0::unk08, DataA50b5f0::unk0C, DataA50b5f0::unk10, DataA50b5f0::unk14, DataA50b5f0::unk18, DataA50b5f0::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA50b5f0;

struct DataA50b5f0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint8_t unk1C;  // 1C
};

float Calleefde8b0(std::uint32_t);  // callee at 0xfde8b0, declared only

// A partial view of the class that owns the function.
class Obj50b5f0
{
public:
    std::uint8_t Function50b5f0(DataA50b5f0* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
    std::uint16_t unk06;  // 06
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint16_t unk0C;  // 0C
    std::uint16_t unk0E;  // 0E
    std::uint8_t unk10;  // 10
};
