// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5d4230, Obj5d4230::Function5d4230, Callee153790, g_unk5d4230_0, Callee5d0e30, local, a_arg1, Obj5d4230::unk00, Obj5d4230::unk08, Obj5d4230::unk10, Obj5d4230::unk18, Obj5d4230::unk20, Local5d4230, Local5d4230::unk00, DataA5d4230, DataA5d4230::unk00, DataA5d4230::unk08, DataA5d4230::unk10, DataA5d4230::unk18, DataA5d4230::unk20, DataA5d4230::unk28, DataA5d4230::unk30, DataA5d4230::unk38, DataA5d4230::unk40, DataA5d4230::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local5d4230;

struct Local5d4230
{
    std::uint32_t unk00;  // 00
};

struct DataA5d4230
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
    void* unk48;  // 48
};

extern std::uint32_t g_unk5d4230_0;

std::uint8_t Callee153790(void*, void*);  // callee at 0x153790, declared only
void Callee5d0e30(void*, void*, Local5d4230*, void*, void*, std::uint32_t);  // callee at 0x5d0e30, declared only

// A partial view of the class that owns the function.
class Obj5d4230
{
public:
    std::uint32_t Function5d4230(DataA5d4230* a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
};
