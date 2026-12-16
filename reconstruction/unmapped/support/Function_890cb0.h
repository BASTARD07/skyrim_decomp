// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_890cb0, Function_890cb0::Function890cb0, Target_890cb0, Block16_890cb0, BaseUpdate_890cb0, GetBlockA, GetBlockB, unk000, block118, unk128, block160: GUESS(low) STANDIN
// GetId1_890cb0, GetId2_890cb0, Apply1_890cb0, a, b: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Block16_890cb0
{
    std::uint64_t a;
    std::uint64_t b;
};

struct Target_890cb0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void*           GetBlockA(std::uint32_t a_id);  // 30
    virtual Block16_890cb0* GetBlockB(std::uint32_t a_id);  // 38
};

class Function_890cb0
{
public:
    bool BaseUpdate_890cb0(Target_890cb0* a_target);
    bool Function890cb0(Target_890cb0* a_target);     // compared: 0x890cb0

    std::uint8_t   unk000[0x118];  // 000
    Block16_890cb0 block118;       // 118
    std::uint8_t   unk128[0x38];   // 128
    Block16_890cb0 block160;       // 160
};

static_assert(offsetof(Function_890cb0, block118) == 0x118, "block118 offset");

static_assert(offsetof(Function_890cb0, block160) == 0x160, "block160 offset");

// Declared only: the two block id getters and the call that applies the first block.
std::uint32_t GetId1_890cb0();
std::uint32_t GetId2_890cb0();
void Apply1_890cb0(void* a_block, const Block16_890cb0* a_val);
