// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4e6c10, Obj4e6c10::Function4e6c10, Callee4e7020, Member0_4e6c10, Member1_4e6c10, Callee4e71d0, a_arg1, Obj4e6c10::unk00, Obj4e6c10::unk08, Obj4e6c10::unk10, Obj4e6c10::unk18, Obj4e6c10::unk19, Obj4e6c10::unk1A, Obj4e6c10::unk1C, Obj4e6c10::unk20, Obj4e6c10::unk28, Obj4e6c10::unk30, Obj4e6c10::unk34, Obj4e6c10::unk38, Obj4e6c10::unk3C, Obj4e6c10::unk40, Obj4e6c10::unk44, DataA4e6c10, DataA4e6c10::unk00, DataA4e6c10::unk08, DataA4e6c10::unk10, DataA4e6c10::unk18, DataA4e6c10::unk19, DataA4e6c10::unk1A, DataA4e6c10::unk1C, DataA4e6c10::unk20, DataA4e6c10::unk28, DataA4e6c10::unk30, DataA4e6c10::unk34, DataA4e6c10::unk38, DataA4e6c10::unk3C, DataA4e6c10::unk40, DataA4e6c10::unk44: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4e6c10;
struct DataA4e6c10;

struct Member0_4e6c10
{
};

struct Member1_4e6c10
{
};

struct DataA4e6c10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_4e6c10 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
};

void Callee4e7020(DataA4e6c10*, Obj4e6c10*);  // callee at 0x4e7020, declared only
void Callee4e71d0(Member0_4e6c10*, Member1_4e6c10*);  // callee at 0x4e71d0, declared only

// A partial view of the class that owns the function.
class Obj4e6c10
{
public:
    Obj4e6c10& Function4e6c10(DataA4e6c10* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_4e6c10 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
};
