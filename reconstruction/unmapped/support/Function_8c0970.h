// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_8c0970, Function_8c0970::Function8c0970, Target_8c0970, Block16_8c0970, BaseUpdate_8c0970, GetBlockA, GetBlockB, unk000, block118, unk128, block150: GUESS(low) STANDIN
// GetId1_8c0970, GetId2_8c0970, Apply1_8c0970, a, b: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Block16_8c0970
{
    std::uint64_t a;
    std::uint64_t b;
};

struct Target_8c0970
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void*           GetBlockA(std::uint32_t a_id);  // 30
    virtual Block16_8c0970* GetBlockB(std::uint32_t a_id);  // 38
};

class Function_8c0970
{
public:
    bool BaseUpdate_8c0970(Target_8c0970* a_target);
    bool Function8c0970(Target_8c0970* a_target);     // compared: 0x8c0970

    std::uint8_t   unk000[0x118];  // 000
    Block16_8c0970 block118;       // 118
    std::uint8_t   unk128[0x28];   // 128
    Block16_8c0970 block150;       // 150
};

static_assert(offsetof(Function_8c0970, block118) == 0x118, "block118 offset");

static_assert(offsetof(Function_8c0970, block150) == 0x150, "block150 offset");

// Declared only: the two block id getters and the call that applies the first block.
std::uint32_t GetId1_8c0970();
std::uint32_t GetId2_8c0970();
void Apply1_8c0970(void* a_block, const Block16_8c0970* a_val);
