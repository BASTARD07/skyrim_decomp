// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_8cd470, Function_8cd470::Function8cd470, Target_8cd470, Block16_8cd470, BaseUpdate_8cd470, GetBlockA, GetBlockB, unk000, block118, unk128, block158: GUESS(low) STANDIN
// GetId1_8cd470, GetId2_8cd470, Apply1_8cd470, a, b: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Block16_8cd470
{
    std::uint64_t a;
    std::uint64_t b;
};

struct Target_8cd470
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void*           GetBlockA(std::uint32_t a_id);  // 30
    virtual Block16_8cd470* GetBlockB(std::uint32_t a_id);  // 38
};

class Function_8cd470
{
public:
    bool BaseUpdate_8cd470(Target_8cd470* a_target);
    bool Function8cd470(Target_8cd470* a_target);     // compared: 0x8cd470

    std::uint8_t   unk000[0x118];  // 000
    Block16_8cd470 block118;       // 118
    std::uint8_t   unk128[0x30];   // 128
    Block16_8cd470 block158;       // 158
};

static_assert(offsetof(Function_8cd470, block118) == 0x118, "block118 offset");

static_assert(offsetof(Function_8cd470, block158) == 0x158, "block158 offset");

// Declared only: the two block id getters and the call that applies the first block.
std::uint32_t GetId1_8cd470();
std::uint32_t GetId2_8cd470();
void Apply1_8cd470(void* a_block, const Block16_8cd470* a_val);
