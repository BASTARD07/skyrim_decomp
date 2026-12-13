// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6cf450, Obj6cf450::Function6cf450, g_unk6cf450_0, Callee727eb0, a_arg1, Obj6cf450::unk00, Obj6cf450::unk08, Obj6cf450::unk10, Obj6cf450::unk18, Obj6cf450::unk20, Obj6cf450::unk28, Obj6cf450::unk30, Obj6cf450::unk38, Obj6cf450::unk40, Obj6cf450::unk48, Obj6cf450::unk50, Obj6cf450::unk58, Obj6cf450::unk60, Obj6cf450::unk68, Obj6cf450::unk70, Obj6cf450::unk78, Obj6cf450::unk80, Obj6cf450::unk88, Obj6cf450::unk90, Obj6cf450::unk98, Obj6cf450::unkA0, Obj6cf450::unkA8, Obj6cf450::unkB0, Obj6cf450::unkB8, Obj6cf450::unkC0, Obj6cf450::unkC8, Obj6cf450::unkD0, Obj6cf450::unkD8, Obj6cf450::unkE0, Obj6cf450::unkE8, Obj6cf450::unkF0, Obj6cf450::unkF8, DataA6cf450, DataA6cf450::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA6cf450
{
    std::uint32_t unk00;  // 00
};

extern std::uint32_t g_unk6cf450_0;

void Callee727eb0(void*);  // callee at 0x727eb0, declared only

// A partial view of the class that owns the function.
class Obj6cf450
{
public:
    DataA6cf450* Function6cf450(DataA6cf450* a_arg1);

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
