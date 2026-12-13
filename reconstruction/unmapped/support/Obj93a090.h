// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj93a090, Obj93a090::Function93a090, Member0_93a090, Callee5759c0, Member1_93a090, Member2_93a090, a_arg1, Obj93a090::unk00, Obj93a090::unk08, Obj93a090::unk10, Obj93a090::unk11, Obj93a090::unk12, Obj93a090::unk14, Obj93a090::unk18, Obj93a090::unk20, Obj93a090::unk28, Obj93a090::unk30, Obj93a090::unk38, Obj93a090::unk40, Obj93a090::unk48, Obj93a090::unk50, Obj93a090::unk58, Obj93a090::unk60, Obj93a090::unk68, Obj93a090::unk70, Obj93a090::unk78, Obj93a090::unk80, Obj93a090::unk88, PtrA93a090, PtrA93a090::unk00, PtrA93a090::unk08, PtrA93a090::unk10, PtrA93a090::unk18, DataA93a090, DataA93a090::unk00, DataA93a090::unk08, DataA93a090::unk10, DataA93a090::unk18, DataA93a090::unk20, DataA93a090::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA93a090;
struct DataA93a090;

struct Member0_93a090
{
};

struct Member1_93a090
{
};

struct Member2_93a090
{
};

struct PtrA93a090
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member2_93a090 unk18;  // 18
};

struct DataA93a090
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA93a090* unk28;  // 28
};

void Callee5759c0(void*, void*);  // callee at 0x5759c0, declared only

// A partial view of the class that owns the function.
class Obj93a090
{
public:
    void Function93a090(DataA93a090* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_93a090 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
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
    Member1_93a090 unk88;  // 88
};
