// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj67f510, Obj67f510::Function67f510, Callee17e640, Callee6e9750, g_unk67f510_0, local, a_arg1, Obj67f510::unk00, Obj67f510::unk08, Obj67f510::unk10, Obj67f510::unk18, Obj67f510::unk20, Obj67f510::unk28, Obj67f510::unk30, Obj67f510::unk38, Obj67f510::unk40, Obj67f510::unk48, Obj67f510::unk50, Obj67f510::unk58, Obj67f510::unk60, Obj67f510::unk68, Obj67f510::unk70, Obj67f510::unk78, Obj67f510::unk80, Obj67f510::unk88, Obj67f510::unk90, Obj67f510::unk98, Obj67f510::unkA0, Obj67f510::unkA8, Obj67f510::unkB0, Obj67f510::unkB8, Obj67f510::unkC0, Obj67f510::unkC8, Obj67f510::unkD0, Obj67f510::unkD8, Obj67f510::unkE0, Obj67f510::unkE8, Obj67f510::unkF0, Obj67f510::unkF8, Local67f510, Local67f510::unk00, DataA67f510, DataA67f510::unk00, DataA67f510::unk08, DataA67f510::unk10, DataA67f510::unk18, DataA67f510::unk20, DataA67f510::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj67f510;
struct Local67f510;
struct DataA67f510;

struct Local67f510
{
    std::uint32_t unk00;  // 00
};

struct DataA67f510
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

extern std::uint32_t g_unk67f510_0;

void Callee17e640(Local67f510*, DataA67f510*);  // callee at 0x17e640, declared only
void Callee6e9750(void*, Obj67f510*, Local67f510*);  // callee at 0x6e9750, declared only

// A partial view of the class that owns the function.
class Obj67f510
{
public:
    void Function67f510(DataA67f510* a_arg1);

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
