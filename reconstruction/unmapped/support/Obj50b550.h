// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj50b550, Obj50b550::Function50b550, Calleefde800, value, a_arg1, Obj50b550::unk00, Obj50b550::unk04, Obj50b550::unk08, Obj50b550::unk0C, Obj50b550::unk10, Obj50b550::unk14, Obj50b550::unk18, Obj50b550::unk1C, DataA50b550, DataA50b550::unk00, DataA50b550::unk04, DataA50b550::unk06, DataA50b550::unk08, DataA50b550::unk0A, DataA50b550::unk0C, DataA50b550::unk0E, DataA50b550::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA50b550;

struct DataA50b550
{
    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
    std::uint16_t unk06;  // 06
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint16_t unk0C;  // 0C
    std::uint16_t unk0E;  // 0E
    std::uint8_t unk10;  // 10
};

std::uint16_t Calleefde800(float);  // callee at 0xfde800, declared only

// A partial view of the class that owns the function.
class Obj50b550
{
public:
    std::uint8_t Function50b550(DataA50b550* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint8_t unk1C;  // 1C
};
