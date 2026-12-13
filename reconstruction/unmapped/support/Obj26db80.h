// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj26db80, Obj26db80::Function26db80, g_unk26db80_0, Callee6f45c0, a_arg1, a_arg2, a_arg3, a_arg4, DataA26db80, DataA26db80::unk00, DataA26db80::unk08, DataA26db80::unk10, DataA26db80::unk18, DataA26db80::unk20, DataA26db80::unk28, DataA26db80::unk30, DataA26db80::unk38, DataA26db80::unk40, DataA26db80::unk48, DataA26db80::unk50, DataA26db80::unk58, DataA26db80::unk60, DataA26db80::unk68, DataA26db80::unk70, DataA26db80::unk78, DataA26db80::unk80, DataA26db80::unk88, DataA26db80::unk90, DataA26db80::unk98, DataA26db80::unkA0, DataA26db80::unkA8, DataA26db80::unkB0, DataA26db80::unkB8, DataA26db80::unkC0, DataA26db80::unkC8, DataA26db80::unkD0, DataA26db80::unkD8, DataA26db80::unkE0, DataA26db80::unkE8, DataA26db80::unkF0, DataA26db80::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA26db80;

struct DataA26db80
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

extern std::uint64_t g_unk26db80_0;

void Callee6f45c0(void*, DataA26db80*, std::uint32_t, std::uint32_t, std::uint64_t, std::uint64_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t);  // callee at 0x6f45c0, declared only

// A partial view of the class that owns the function.
class Obj26db80
{
public:
    bool Function26db80(DataA26db80* a_arg1, std::uint8_t a_arg2, void* a_arg3, float a_arg4);
};
