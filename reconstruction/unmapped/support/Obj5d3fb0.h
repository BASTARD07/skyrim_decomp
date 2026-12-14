// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5d3fb0, Obj5d3fb0::Function5d3fb0, a_arg1, Obj5d3fb0::unk00, Obj5d3fb0::unk08, Obj5d3fb0::unk0A, Obj5d3fb0::unk0C, Obj5d3fb0::unk10, DataA5d3fb0, DataA5d3fb0::unk00, DataA5d3fb0::unk08, DataA5d3fb0::unk10, DataA5d3fb0::unk18, DataA5d3fb0::unk20, DataA5d3fb0::unk28, DataA5d3fb0::unk30, DataA5d3fb0::unk38, DataA5d3fb0::unk40, DataA5d3fb0::unk48, DataA5d3fb0::unk50, DataA5d3fb0::unk58, DataA5d3fb0::unk60, DataA5d3fb0::unk68, DataA5d3fb0::unk70, DataA5d3fb0::unk78, DataA5d3fb0::unk80, DataA5d3fb0::unk84: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA5d3fb0;

struct DataA5d3fb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint32_t unk80;  // 80
    std::uint16_t unk84;  // 84
};

// A partial view of the class that owns the function.
class Obj5d3fb0
{
public:
    std::uint32_t Function5d3fb0(DataA5d3fb0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    DataA5d3fb0* unk10;  // 10
};
