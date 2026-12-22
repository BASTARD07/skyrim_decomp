// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_, CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// SearchMemManager, g_searchMemManager, g_searchMemInitState, SearchValidator, SearchWanderBase, SearchGoalPolicy, SearchPolicyStandard, SearchWanderInstance, Initialize, AcquireBlock, validator, searchState, field00, field08, field10, field18, field20, flag08, flag09, flag0B, policyData00, policyData08, Validate, Init: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SearchMemManager
{
    void Initialize(std::uint32_t* a_initState);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern SearchMemManager g_searchMemManager;
extern std::uint32_t g_searchMemInitState;

class SearchValidator
{
public:
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28();
    virtual void VFunc30();
    virtual bool Validate(void* a_search);
};

class SearchWanderBase
{
public:
    SearchWanderBase(void* a_policyA, void* a_policyB);
    virtual ~SearchWanderBase();

    std::uint8_t unk08[0x160];
    SearchValidator* validator;
    std::uint8_t unk170[0x70];
    std::uint32_t searchState;
    std::uint32_t unk1E4;
};
static_assert(offsetof(SearchWanderBase, validator) == 0x168, "SearchWanderBase::validator offset");
static_assert(offsetof(SearchWanderBase, searchState) == 0x1E0, "SearchWanderBase::searchState offset");
static_assert(sizeof(SearchWanderBase) == 0x1E8, "SearchWanderBase size");

struct SearchGoalPolicy
{
    SearchGoalPolicy()
        : field00(0U)
        , field08(0U)
        , field10(0U)
        , field18(0U)
        , field20(0U)
    {
    }

    ~SearchGoalPolicy();

    void Init(void* a_search);

    std::uint32_t field00;
    std::uint32_t unk04;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint32_t field18;
    std::uint32_t unk1C;
    std::uint64_t field20;
    std::uint8_t unk28[0x10];
};
static_assert(offsetof(SearchGoalPolicy, field00) == 0x00, "SearchGoalPolicy::field00 offset");
static_assert(offsetof(SearchGoalPolicy, field08) == 0x08, "SearchGoalPolicy::field08 offset");
static_assert(offsetof(SearchGoalPolicy, field10) == 0x10, "SearchGoalPolicy::field10 offset");
static_assert(offsetof(SearchGoalPolicy, field18) == 0x18, "SearchGoalPolicy::field18 offset");
static_assert(offsetof(SearchGoalPolicy, field20) == 0x20, "SearchGoalPolicy::field20 offset");
static_assert(sizeof(SearchGoalPolicy) == 0x38, "SearchGoalPolicy size");

struct SearchPolicyStandard
{
    SearchPolicyStandard()
        : field00(0U)
        , flag08(0U)
        , flag09(0U)
        , flag0B(0U)
    {
    }

    void Init(void* a_search);

    std::uint64_t field00;
    std::uint8_t flag08;
    std::uint8_t flag09;
    std::uint8_t unk0A;
    std::uint8_t flag0B;
    std::uint32_t unk0C;
};
static_assert(offsetof(SearchPolicyStandard, field00) == 0x00, "SearchPolicyStandard::field00 offset");
static_assert(offsetof(SearchPolicyStandard, flag08) == 0x08, "SearchPolicyStandard::flag08 offset");
static_assert(offsetof(SearchPolicyStandard, flag09) == 0x09, "SearchPolicyStandard::flag09 offset");
static_assert(offsetof(SearchPolicyStandard, flag0B) == 0x0B, "SearchPolicyStandard::flag0B offset");
static_assert(sizeof(SearchPolicyStandard) == 0x10, "SearchPolicyStandard size");

class SearchWanderInstance
    : public SearchWanderBase
    , public SearchGoalPolicy
    , public SearchPolicyStandard
{
public:
    SearchWanderInstance(void* a_policyA, void* a_policyB)
        : SearchWanderBase(a_policyA, a_policyB)
        , SearchGoalPolicy()
        , SearchPolicyStandard()
    {
        if (!validator->Validate(this)) {
            searchState = 2U;
        }
        SearchGoalPolicy::Init(this);
        SearchPolicyStandard::Init(this);
    }

    ~SearchWanderInstance() override;

    static void* operator new(std::size_t a_size)
    {
        if (g_searchMemInitState != 2U) {
            g_searchMemManager.Initialize(&g_searchMemInitState);
        }
        return g_searchMemManager.AcquireBlock(a_size, 0U, false);
    }
};
static_assert(sizeof(SearchWanderInstance) == 0x230, "SearchWanderInstance size");

class CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_
{
public:
    SearchWanderInstance* Create();

    std::uint64_t policyData00;
    std::uint64_t policyData08;
};
static_assert(offsetof(CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_, policyData00) == 0x00, "policyData00 offset");
static_assert(offsetof(CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_, policyData08) == 0x08, "policyData08 offset");
