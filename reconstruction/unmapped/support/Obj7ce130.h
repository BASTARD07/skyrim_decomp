// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7ce130, Obj7ce130::Function7ce130, Callee6f1280, a_arg1, DataA7ce130, DataA7ce130::unk00, DataA7ce130::unk08, DataA7ce130::unk10, DataA7ce130::unk18, DataA7ce130::unk20, DataA7ce130::unk28, DataA7ce130::unk30, DataA7ce130::unk38, DataA7ce130::unk40, DataA7ce130::unk48, DataA7ce130::unk50, DataA7ce130::unk58, DataA7ce130::unk60, DataA7ce130::unk68, DataA7ce130::unk70, DataA7ce130::unk78, DataA7ce130::unk80, DataA7ce130::unk88, DataA7ce130::unk90, DataA7ce130::unk98, DataA7ce130::unkA0, DataA7ce130::unkA8, DataA7ce130::unkB0, DataA7ce130::unkB8, DataA7ce130::unkC0, DataA7ce130::unkC8, DataA7ce130::unkD0, DataA7ce130::unkD8, DataA7ce130::unkE0, DataA7ce130::unkE8, DataA7ce130::unkF0, DataA7ce130::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7ce130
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
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    void* unkF8;  // F8
};

void Callee6f1280(void*, std::uint8_t);  // callee at 0x6f1280, declared only

// A partial view of the class that owns the function.
class Obj7ce130
{
public:
    bool Function7ce130(DataA7ce130* a_arg1);
};
