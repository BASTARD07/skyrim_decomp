// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatNavmeshSearchBase, CombatPathingGoalPolicyRetreatBase, RetreatPolicyState, NavmeshGoalValidator, g_retreatOriginX, g_retreatOriginY, g_retreatOriginZ, InitGoalPolicy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_retreatOriginX;
extern float g_retreatOriginY;
extern float g_retreatOriginZ;

class CombatNavmeshSearchBase;

class NavmeshGoalValidator
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool ValidateSearch(CombatNavmeshSearchBase* a_search);  // slot 7 (offset 0x38)
};

class CombatNavmeshSearchBase
{
public:
    CombatNavmeshSearchBase();
    virtual ~CombatNavmeshSearchBase();

    std::uint8_t unk08[0x160];
    NavmeshGoalValidator* validator;
    std::uint8_t unk170[0x70];
    std::uint32_t searchState;
    std::uint8_t unk1E4[0x04];
};
static_assert(offsetof(CombatNavmeshSearchBase, validator) == 0x168, "CombatNavmeshSearchBase::validator offset");
static_assert(offsetof(CombatNavmeshSearchBase, searchState) == 0x1E0, "CombatNavmeshSearchBase::searchState offset");
static_assert(sizeof(CombatNavmeshSearchBase) == 0x1E8, "CombatNavmeshSearchBase size");

struct RetreatPolicyState
{
    RetreatPolicyState() : state(nullptr), unk08(0u), aboveThreshold(false), flagB(0u) {}

    void Init(const CombatNavmeshSearchBase& a_owner);

    void* state;
    std::uint8_t unk08;
    bool aboveThreshold;
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t unk0C[0x04];
};
static_assert(offsetof(RetreatPolicyState, state) == 0x00, "RetreatPolicyState::state offset");
static_assert(offsetof(RetreatPolicyState, unk08) == 0x08, "RetreatPolicyState::unk08 offset");
static_assert(offsetof(RetreatPolicyState, aboveThreshold) == 0x09, "RetreatPolicyState::aboveThreshold offset");
static_assert(offsetof(RetreatPolicyState, flagA) == 0x0A, "RetreatPolicyState::flagA offset");
static_assert(offsetof(RetreatPolicyState, flagB) == 0x0B, "RetreatPolicyState::flagB offset");
static_assert(sizeof(RetreatPolicyState) == 0x10, "RetreatPolicyState size");

struct CombatPathingGoalPolicyRetreatBase
{
    CombatPathingGoalPolicyRetreatBase()
        : originX(g_retreatOriginX),
          originY(g_retreatOriginY),
          originZ(g_retreatOriginZ),
          field0C(0u)
    {
    }

    float originX;
    float originY;
    float originZ;
    std::uint32_t field0C;
    RetreatPolicyState retreatState;
};
static_assert(sizeof(CombatPathingGoalPolicyRetreatBase) == 0x20, "CombatPathingGoalPolicyRetreatBase size");

class CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_
    : public CombatNavmeshSearchBase,
      public CombatPathingGoalPolicyRetreatBase
{
public:
    CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_();  // compared: 0x887ae0
};
static_assert(sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_) == 0x208,
    "CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_ size");

static inline void InitGoalPolicy(
    CombatPathingGoalPolicyRetreatBase* a_policy,
    const CombatNavmeshSearchBase& a_owner)
{
    a_policy->retreatState.Init(a_owner);
}
