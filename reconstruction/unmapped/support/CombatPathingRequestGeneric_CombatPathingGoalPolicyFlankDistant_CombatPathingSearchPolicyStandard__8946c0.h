// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_::Func12_1407F1470: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_, BGSLoadGameBuffer, Vec3_8946c0, SubObj8946c0, GoalPolicyFlankDistant8946c0, Load, BaseLoad8e51e0, TailLoad8e45b0, vec00, vec0C, val18, goal118, unk00, unk134, sub138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    bool LoadDataEndian(void* a_dest, std::uint32_t a_size, std::uint32_t a_elemSize);  // external: 0x637e70
};

struct Vec3_8946c0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_8946c0) == 0x0C, "Vec3_8946c0 size");

struct SubObj8946c0
{
    void TailLoad8e45b0(BGSLoadGameBuffer* a_buf);  // external: 0x8e45b0
};

struct GoalPolicyFlankDistant8946c0
{
    // Loads the two 3-float vectors and the 4-byte field from a_buf.
    void Load(BGSLoadGameBuffer* a_buf)
    {
        a_buf->LoadDataEndian(&vec00, sizeof(vec00), sizeof(float));
        a_buf->LoadDataEndian(&vec0C, sizeof(vec0C), sizeof(float));
        a_buf->LoadDataEndian(&val18, sizeof(val18), sizeof(val18));
    }

    Vec3_8946c0 vec00;    // 00
    Vec3_8946c0 vec0C;    // 0C
    std::uint32_t val18;  // 18
};

class CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_
{
public:
    void BaseLoad8e51e0(BGSLoadGameBuffer* a_buf);     // external: 0x8e51e0
    void Func12_1407F1470(BGSLoadGameBuffer* a_buf);   // compared: 0x8946c0

    std::uint8_t unk00[0x118];            // 000
    GoalPolicyFlankDistant8946c0 goal118; // 118
    std::uint8_t unk134[0x04];            // 134
    SubObj8946c0 sub138;                  // 138
};
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_, goal118) == 0x118, "goal118 offset");
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_, sub138) == 0x138, "sub138 offset");
