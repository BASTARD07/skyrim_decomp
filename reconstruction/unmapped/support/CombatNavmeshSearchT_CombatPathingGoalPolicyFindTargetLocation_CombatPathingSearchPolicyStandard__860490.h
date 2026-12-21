// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_, CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatNavmeshSearchBase, CombatPathingValidator, CombatPathingGoalPolicy, CombatPathingSearchPolicy, validator, status, unk00, unk08, unk0A, unk0B, unk10, unk18, unk1C, unk20, unk28, unk170, unk1E4, Validate, Init, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatNavmeshSearchBase;

class CombatPathingValidator
{
public:
    virtual ~CombatPathingValidator();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool Validate(CombatNavmeshSearchBase* a_search);  // 07 (0x38)
};

class CombatNavmeshSearchBase
{
public:
    CombatNavmeshSearchBase();
    virtual ~CombatNavmeshSearchBase();

    std::uint8_t unk08[0x160];          // 008
    CombatPathingValidator* validator;  // 168
    std::uint8_t unk170[0x70];          // 170
    std::uint32_t status;               // 1E0
    std::uint32_t unk1E4;               // 1E4
};
static_assert(offsetof(CombatNavmeshSearchBase, validator) == 0x168, "CombatNavmeshSearchBase::validator offset");
static_assert(offsetof(CombatNavmeshSearchBase, status) == 0x1E0, "CombatNavmeshSearchBase::status offset");
static_assert(sizeof(CombatNavmeshSearchBase) == 0x1E8, "CombatNavmeshSearchBase size");

struct CombatPathingGoalPolicy
{
    inline CombatPathingGoalPolicy() :
        unk10(nullptr),
        unk18(0),
        unk20(nullptr),
        unk28(nullptr)
    {}
    ~CombatPathingGoalPolicy();

    void Init(CombatNavmeshSearchBase* a_search);

    std::uint8_t unk00[0x10];  // 00
    void* unk10;               // 10
    std::uint32_t unk18;       // 18
    std::uint32_t unk1C;       // 1C
    void* unk20;               // 20
    void* unk28;               // 28
};
static_assert(sizeof(CombatPathingGoalPolicy) == 0x30, "CombatPathingGoalPolicy size");

struct CombatPathingSearchPolicy
{
    inline CombatPathingSearchPolicy() :
        unk00(nullptr),
        unk08(0),
        unk0B(0)
    {}

    void Init(CombatNavmeshSearchBase* a_search);

    void* unk00;          // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;   // 0A
    std::uint8_t unk0B;   // 0B
};

class CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_ :
    public CombatNavmeshSearchBase,
    public CombatPathingGoalPolicy,
    public CombatPathingSearchPolicy
{
public:
    CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_();  // compared: 0x860490
};
static_assert(
    sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_) == 0x228,
    "CombatNavmeshSearchT size");
