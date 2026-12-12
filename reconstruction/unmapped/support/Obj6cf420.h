// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6cf420, Obj6cf420::Function6cf420, Callee727e90, local, a_arg1, Obj6cf420::unk00, Obj6cf420::unk08, Obj6cf420::unk10, Obj6cf420::unk18, Obj6cf420::unk20, Obj6cf420::unk28, Obj6cf420::unk30, Obj6cf420::unk38, Obj6cf420::unk40, Obj6cf420::unk48, Obj6cf420::unk50, Obj6cf420::unk58, Obj6cf420::unk60, Obj6cf420::unk68, Obj6cf420::unk70, Obj6cf420::unk78, Obj6cf420::unk80, Obj6cf420::unk88, Obj6cf420::unk90, Obj6cf420::unk98, Obj6cf420::unkA0, Obj6cf420::unkA8, Obj6cf420::unkB0, Obj6cf420::unkB8, Obj6cf420::unkC0, Obj6cf420::unkC8, Obj6cf420::unkD0, Obj6cf420::unkD8, Obj6cf420::unkE0, Obj6cf420::unkE8, Obj6cf420::unkF0, Obj6cf420::unkF8, Local6cf420, Local6cf420::unk00, DataA6cf420, DataA6cf420::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local6cf420;

struct Local6cf420
{
    std::uint32_t unk00;  // 00
};

struct DataA6cf420
{
    std::uint32_t unk00;  // 00
};

void Callee727e90(void*, Local6cf420*);  // callee at 0x727e90, declared only

// A partial view of the class that owns the function.
class Obj6cf420
{
public:
    void Function6cf420(DataA6cf420* a_arg1);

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
