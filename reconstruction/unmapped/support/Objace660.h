// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objace660, Objace660::Functionace660, Calleeaa6960, a_arg1, Objace660::unk00, Objace660::unk08, Objace660::unk10, Objace660::unk18, Objace660::unk20, Objace660::unk28, Objace660::unk30, Objace660::unk38, Objace660::unk40, Objace660::unk48, Objace660::unk50, Objace660::unk58, Objace660::unk60, Objace660::unk68, Objace660::unk70, Objace660::unk78, Objace660::unk80, Objace660::unk88, Objace660::unk90, Objace660::unk98, Objace660::unkA0, Objace660::unkA8, Objace660::unkB0, Objace660::unkB8, Objace660::unkC0, Objace660::unkC8, Objace660::unkD0, Objace660::unkD8, Objace660::unkE0, Objace660::unkE8, DataAace660, DataAace660::unk00, DataAace660::unk08, DataAace660::unk10, DataAace660::unk18, DataAace660::unk20, DataAace660::unk28, DataAace660::unk30, DataAace660::unk38, DataAace660::unk40, DataAace660::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAace660;

struct DataAace660
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint16_t unk40;  // 40
    std::uint8_t unk42;  // 42
};

DataAace660* Calleeaa6960(void*, DataAace660*, std::uint32_t);  // callee at 0xaa6960, declared only

// A partial view of the class that owns the function.
class Objace660
{
public:
    DataAace660* Functionace660(DataAace660* a_arg1);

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
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    void* unkE8;  // E8
};
