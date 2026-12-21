// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_: CRASHLOGGER_PDB(59818@2026.10.24)
// AttackSearchRequest, AttackSearchRequest::CheckGoal, AttackSearchBase, AttackSearchBase::unk08, AttackSearchBase::request, AttackSearchBase::unk170, AttackSearchBase::searchState, AttackSearchBase::unk1E4, AttackGoalPolicy, AttackGoalPolicy::unk00, AttackGoalPolicy::unk08, AttackGoalPolicy::unk10, AttackGoalPolicy::unk14, AttackGoalPolicy::unk24, AttackGoalPolicy::unk28, AttackGoalPolicy::unk2C, AttackGoalPolicy::unk30, AttackGoalPolicy::unk38, AttackGoalPolicy::unk40, AttackGoalPolicy::unk48, AttackSearchPolicy, AttackSearchPolicy::Init, AttackSearchPolicy::unk00, AttackSearchPolicy::unk08, AttackSearchPolicy::unk0A, AttackSearchPolicy::unk0B, g_defaultGoalName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AttackSearchBase;

class AttackSearchRequest
{
public:
    virtual ~AttackSearchRequest();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool CheckGoal(AttackSearchBase* a_search);  // 07 (+0x38)
};

extern const char g_defaultGoalName[];

class AttackSearchBase
{
public:
    AttackSearchBase();
    virtual ~AttackSearchBase();

    std::uint8_t unk08[0x160];     // 08
    AttackSearchRequest* request;  // 168
    std::uint8_t unk170[0x70];     // 170
    std::uint32_t searchState;     // 1E0
    std::uint32_t unk1E4;          // 1E4
};
static_assert(offsetof(AttackSearchBase, request) == 0x168, "AttackSearchBase::request offset");
static_assert(offsetof(AttackSearchBase, searchState) == 0x1E0, "AttackSearchBase::searchState offset");
static_assert(sizeof(AttackSearchBase) == 0x1E8, "AttackSearchBase size");

class AttackGoalPolicy
{
public:
    AttackGoalPolicy()
        : unk00(0)
        , unk08(0)
        , unk10(0)
        , unk24(0)
        , unk28(0)
        , unk2C(0)
        , unk30(g_defaultGoalName)
        , unk40(0)
    {
    }

    ~AttackGoalPolicy();

    std::uint64_t unk00;       // 00 (1E8)
    std::uint64_t unk08;       // 08 (1F0)
    std::uint32_t unk10;       // 10 (1F8)
    std::uint8_t unk14[0x10];  // 14 (1FC)
    std::uint32_t unk24;       // 24 (20C)
    std::uint32_t unk28;       // 28 (210)
    std::uint32_t unk2C;       // 2C (214)
    const char* unk30;         // 30 (218)
    std::uint64_t unk38;       // 38 (220)
    std::uint64_t unk40;       // 40 (228)
    std::uint64_t unk48;       // 48 (230)
};
static_assert(offsetof(AttackGoalPolicy, unk24) == 0x24, "AttackGoalPolicy::unk24 offset");
static_assert(offsetof(AttackGoalPolicy, unk30) == 0x30, "AttackGoalPolicy::unk30 offset");
static_assert(sizeof(AttackGoalPolicy) == 0x50, "AttackGoalPolicy size");

class AttackSearchPolicy
{
public:
    AttackSearchPolicy()
        : unk00(0)
        , unk08(0)
        , unk0B(0)
    {
    }

    void Init(AttackSearchBase* a_search);

    std::uint64_t unk00;  // 00 (238)
    std::uint16_t unk08;  // 08 (240)
    std::uint8_t unk0A;   // 0A (242)
    std::uint8_t unk0B;   // 0B (243)
};
static_assert(offsetof(AttackSearchPolicy, unk08) == 0x08, "AttackSearchPolicy::unk08 offset");
static_assert(offsetof(AttackSearchPolicy, unk0B) == 0x0B, "AttackSearchPolicy::unk0B offset");

class CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_
    : public AttackSearchBase
    , public AttackGoalPolicy
    , public AttackSearchPolicy
{
public:
    CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_();
    ~CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_() override;
};
