// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11d430, Obj11d430::Function11d430, it, Callee15bfad0, DataA11d430, DataA11d430::unk00, DataA11d430::unk08, DataA11d430::unk10, DataA11d430::unk18, DataA11d430::unk20, DataA11d430::unk28, DataA11d430::unk30, DataA11d430::unk38, DataA11d430::unk40, DataA11d430::unk48, DataA11d430::unk50, DataA11d430::unk58, DataA11d430::unk60, DataA11d430::unk68, DataA11d430::unk70, DataA11d430::unk78, DataA11d430::unk80, DataA11d430::unk88, DataA11d430::unk90, DataA11d430::unk98, DataA11d430::unkA0, DataA11d430::unkA8, DataA11d430::unkB0, DataA11d430::unkB8, DataA11d430::unkC0, DataA11d430::unkC8, DataA11d430::unkD0, DataA11d430::unkD8, DataA11d430::unkE0, DataA11d430::unkE8, DataA11d430::unkF0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11d430;

struct DataA11d430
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
};

void Callee15bfad0(DataA11d430*);  // callee at 0x15bfad0, declared only

// A partial view of the class that owns the function.
class Obj11d430
{
public:
    void Function11d430(DataA11d430* a_arg1, DataA11d430* a_arg2);
};
