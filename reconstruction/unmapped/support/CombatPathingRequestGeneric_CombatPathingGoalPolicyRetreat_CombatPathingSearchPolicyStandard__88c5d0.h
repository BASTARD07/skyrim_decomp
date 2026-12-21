// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_: CRASHLOGGER_PDB(59818@2026.10.24)
// Func7_1407DFD10, CombatPathingBase_88c5d0, PathingBuffer_88c5d0, PathingBlockA_88c5d0, PathingBlockB_88c5d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathingBlockA_88c5d0
{
    std::uint32_t v0;  // 0x00
    std::uint32_t v1;  // 0x04
    std::uint32_t v2;  // 0x08
    std::uint32_t v3;  // 0x0C
};
static_assert(sizeof(PathingBlockA_88c5d0) == 0x10, "PathingBlockA_88c5d0 size");

struct PathingBlockB_88c5d0
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
    float w;  // 0x0C
};
static_assert(sizeof(PathingBlockB_88c5d0) == 0x10, "PathingBlockB_88c5d0 size");

struct PathingBuffer_88c5d0
{
    virtual ~PathingBuffer_88c5d0();                             // 0x00
    virtual void Slot01() = 0;                                   // 0x08
    virtual void Slot02() = 0;                                   // 0x10
    virtual void Slot03() = 0;                                   // 0x18
    virtual void Slot04() = 0;                                   // 0x20
    virtual void Slot05() = 0;                                   // 0x28
    virtual PathingBlockA_88c5d0* GetBlockA(std::uint32_t a_id); // 0x30
    virtual PathingBlockB_88c5d0* GetBlockB(std::uint32_t a_id); // 0x38
};

std::uint32_t GetBlockAId_88c5d0();  // 0x889a80
std::uint32_t GetBlockBId_88c5d0();  // 0x861130

class CombatPathingBase_88c5d0
{
public:
    bool SaveBase(PathingBuffer_88c5d0* a_buffer);  // 0x8e4e40

    std::uint8_t unk00[0x118];  // 0x000
};
static_assert(sizeof(CombatPathingBase_88c5d0) == 0x118, "CombatPathingBase_88c5d0 size");

class CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_
    : public CombatPathingBase_88c5d0
{
public:
    bool Func7_1407DFD10(PathingBuffer_88c5d0* a_buffer);  // compared: 0x88c5d0

    PathingBlockA_88c5d0 blockA;  // 0x118
    PathingBlockB_88c5d0 blockB;  // 0x128
};
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_, blockA) == 0x118, "blockA offset");
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_, blockB) == 0x128, "blockB offset");
