// Source exposure: mixed (this project's unit for 0xb0120; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// RequestFactory_af860, CountedRequestFactory_af860, BuilderFactory_af860, PathFactoryBase_af860, PathFactory_af860, CombatPathFactories_af860: GUESS(low) STANDIN
// Goal, FactoryNumbers_af860, CombatPathingGoalPolicyFlee, RequestType, PathType, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicySearch, a_type, a_object, g_fleeFactory3255218, g_returnFactory32555c8, g_searchFactory3255708: GUESS(low)
// Creator1_b0120, replaced, self, GetManager1_89e370, table08, Insert, Creator2_b0120, GetManager2_4fa1b0, Creator3_b0120, GetManager3_80dc90, Create, Destroy: from the included headers, labelled there
#pragma once

#include "FreeFunction_b0120.h"

#include <cstdint>

// guess: the numbers of one kind of combat path; each goal has its own two functions for them.
template <class Goal>
struct FactoryNumbers_af860;

class CombatPathingGoalPolicyFlee;

// guess: the numbers under which its request and its path are known
template <>
struct FactoryNumbers_af860<CombatPathingGoalPolicyFlee>
{
    static std::uint32_t RequestType();  // callee at 0x8a7c10
    static std::uint32_t PathType();     // callee at 0x8a7a60
};

class CombatPathingGoalPolicyReturnToCombatArea;

// guess: the numbers under which its request and its path are known
template <>
struct FactoryNumbers_af860<CombatPathingGoalPolicyReturnToCombatArea>
{
    static std::uint32_t RequestType();  // callee at 0x8c2100
    static std::uint32_t PathType();     // callee at 0x8c1f10
};

class CombatPathingGoalPolicySearch;

// guess: the numbers under which its request and its path are known
template <>
struct FactoryNumbers_af860<CombatPathingGoalPolicySearch>
{
    static std::uint32_t RequestType();  // callee at 0x8cf910
    static std::uint32_t PathType();     // callee at 0x8cf710
};

// Makes the requests of one kind and enters itself with the manager of requests.
template <class Goal>
class RequestFactory_af860 : public Creator1_b0120
{
public:
    explicit RequestFactory_af860(const std::uint32_t& a_type)
    {
        bool        replaced;
        const void* self = this;
        GetManager1_89e370()->table08.Insert(a_type, self, &replaced);
    }

    ~RequestFactory_af860() override {}
};

// The same factory, for objects that are held by counted pointers.
template <class Goal>
class CountedRequestFactory_af860 : public RequestFactory_af860<Goal>
{
public:
    explicit CountedRequestFactory_af860(const std::uint32_t& a_type) : RequestFactory_af860<Goal>(a_type) {}

    ~CountedRequestFactory_af860() override {}
};

// Makes the builders for the requests of one kind.
template <class Goal>
class BuilderFactory_af860 : public Creator2_b0120
{
public:
    explicit BuilderFactory_af860(const std::uint32_t& a_type)
    {
        bool        replaced;
        const void* self = this;
        GetManager2_4fa1b0()->table08.Insert(a_type, self, &replaced);
    }

    ~BuilderFactory_af860() override {}
};

// Makes the paths of one kind.
template <class Goal>
class PathFactoryBase_af860 : public Creator3_b0120
{
public:
    explicit PathFactoryBase_af860(const std::uint32_t& a_type)
    {
        bool        replaced;
        const void* self = this;
        GetManager3_80dc90()->table08.Insert(a_type, self, &replaced);
    }

    ~PathFactoryBase_af860() override {}
};

// The same factory, which knows its number by itself.
template <class Goal>
class PathFactory_af860 : public PathFactoryBase_af860<Goal>
{
public:
    PathFactory_af860() : PathFactoryBase_af860<Goal>(FactoryNumbers_af860<Goal>::PathType()) {}

    ~PathFactory_af860() override {}
};

// The three factories of one kind of combat path in one object. The merged Derived_b0120 is the same for another goal.
template <class Goal>
class CombatPathFactories_af860 :
    public CountedRequestFactory_af860<Goal>,
    public BuilderFactory_af860<Goal>,
    public PathFactory_af860<Goal>
{
public:
    CombatPathFactories_af860() :
        CountedRequestFactory_af860<Goal>(FactoryNumbers_af860<Goal>::RequestType()),
        BuilderFactory_af860<Goal>(FactoryNumbers_af860<Goal>::RequestType())
    {}

    ~CombatPathFactories_af860() override {}

    void* Create() const override;
    void  Destroy(const void* a_object) const override;
};
static_assert(sizeof(CombatPathFactories_af860<CombatPathingGoalPolicyFlee>) == 0x18, "CombatPathFactories_af860 size");

extern CombatPathFactories_af860<CombatPathingGoalPolicyFlee>               g_fleeFactory3255218;    // data at 0x3255218
extern CombatPathFactories_af860<CombatPathingGoalPolicyReturnToCombatArea> g_returnFactory32555c8;  // data at 0x32555c8
extern CombatPathFactories_af860<CombatPathingGoalPolicySearch>             g_searchFactory3255708;  // data at 0x3255708
