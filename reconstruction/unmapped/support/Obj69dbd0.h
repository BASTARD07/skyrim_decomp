// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj69dbd0, Obj69dbd0::Function69dbd0, Callee3b4b40, g_unk69dbd0_0, Callee781c50, g_unk69dbd0_1, Callee645fe0, Member0_69dbd0, Callee161c50, g_unk69dbd0_2, a_arg1, Obj69dbd0::unk00, Obj69dbd0::unk08, Obj69dbd0::unk10, Obj69dbd0::unk18, Obj69dbd0::unk20, Obj69dbd0::unk28, Obj69dbd0::unk30, Obj69dbd0::unk38, Obj69dbd0::unk40, Obj69dbd0::unk48, Obj69dbd0::unk50, Obj69dbd0::unk58, Obj69dbd0::unk60, Obj69dbd0::unk68, Obj69dbd0::unk70, DataA69dbd0, DataA69dbd0::unk00, DataA69dbd0::unk08, DataA69dbd0::unk0C, DataA69dbd0::unk10, DataA69dbd0::unk18, DataA69dbd0::unk20, DataA69dbd0::unk28, DataA69dbd0::unk30, DataA69dbd0::unk38, DataA69dbd0::unk40, DataA69dbd0::unk48, DataA69dbd0::unk50, DataA69dbd0::unk58, DataA69dbd0::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA69dbd0;

struct Member0_69dbd0
{
};

struct DataA69dbd0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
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
    void* unk60;  // 60
};

extern std::uint64_t g_unk69dbd0_0;
extern std::uint32_t g_unk69dbd0_2;
extern std::uint64_t g_unk69dbd0_1;

void Callee3b4b40(void*, std::uint8_t);  // callee at 0x3b4b40, declared only
void Callee781c50(std::uint64_t, DataA69dbd0*);  // callee at 0x781c50, declared only
float Callee645fe0(std::uint64_t);  // callee at 0x645fe0, declared only
void Callee161c50(Member0_69dbd0*, DataA69dbd0*, float);  // callee at 0x161c50, declared only

// A partial view of the class that owns the function.
class Obj69dbd0
{
public:
    void Function69dbd0(DataA69dbd0* a_arg1);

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
    Member0_69dbd0 unk70;  // 70
};
