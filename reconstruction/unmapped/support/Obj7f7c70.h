// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7f7c70, Obj7f7c70::Function7f7c70, Callee7f9d70, Callee2e4ac0, g_unk7f7c70_0, Callee1c3680, g_unk7f7c70_1, Callee64dab0, Callee2bfe20, a_arg1, DataA7f7c70, DataA7f7c70::unk00, DataA7f7c70::unk08, DataA7f7c70::unk10, DataA7f7c70::unk14, DataA7f7c70::unk18, DataA7f7c70::unk20, DataA7f7c70::unk28, DataA7f7c70::unk30, DataA7f7c70::unk38, DataA7f7c70::unk40, DataA7f7c70::unk48, DataA7f7c70::unk50, DataA7f7c70::unk58, DataA7f7c70::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7f7c70;

struct DataA7f7c70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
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
    void* unk60;  // 60
};

extern std::uint64_t g_unk7f7c70_0;
extern std::uint64_t g_unk7f7c70_1;

void Callee7f9d70(DataA7f7c70*);  // callee at 0x7f9d70, declared only
std::uint8_t Callee2e4ac0(DataA7f7c70*);  // callee at 0x2e4ac0, declared only
std::uint8_t Callee1c3680(std::uint64_t, std::uint32_t);  // callee at 0x1c3680, declared only
void Callee64dab0(std::uint64_t, DataA7f7c70*, std::uint8_t);  // callee at 0x64dab0, declared only
void Callee2bfe20(void*, DataA7f7c70*);  // callee at 0x2bfe20, declared only

// A partial view of the class that owns the function.
class Obj7f7c70
{
public:
    void Function7f7c70(DataA7f7c70* a_arg1);
};
