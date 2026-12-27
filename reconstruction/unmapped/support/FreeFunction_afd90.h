// Source exposure: mixed (the pinned image listing; this project's unmapped/support/FreeFunction_af2a0.cpp and unmapped/support/Obj8c2100.h, labelled there).
// Code origin: adapted from unmapped/support/FreeFunction_af2a0.cpp (matched 0xaf2a0): source copied, key functions replaced after the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_reg_afd90, Table_afd90, Mgr1_afd90, Mgr2_afd90, Mgr3_afd90, Creator1_afd90, AutoReg1_afd90, Mid1_afd90, Creator2_afd90, AutoReg2_afd90, Creator3_afd90, AutoReg3_afd90, Mid3_afd90, Combined_afd90, GetType3_8c1f10, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90: STANDIN GUESS(low)
// Obj8c2100: from Obj8c2100.h, labelled there
// field00, table, a_key, a_factory, a_replaced, a_type, Register, Insert: GUESS(low)
// Function8c2100: from unmapped/support/Obj8c2100.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj8c2100.h"

struct Creator1_afd90;
struct Creator2_afd90;
struct Creator3_afd90;

std::uint32_t GetType3_8c1f10();  // external: 0x8c1f10

template <class Factory>
struct Table_afd90
{
    bool Insert(const std::uint32_t& a_key, const Factory* const& a_factory, bool* a_replaced);
};

struct Mgr1_afd90
{
    // Files the creator under the type.
    void Register(const std::uint32_t& a_type, const Creator1_afd90* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afd90<Creator1_afd90> table;    // 08
};
static_assert(offsetof(Mgr1_afd90, table) == 0x08, "Mgr1_afd90::table offset");

struct Mgr2_afd90
{
    // Files the creator under the type.
    void Register(const std::uint32_t& a_type, const Creator2_afd90* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afd90<Creator2_afd90> table;    // 08
};
static_assert(offsetof(Mgr2_afd90, table) == 0x08, "Mgr2_afd90::table offset");

struct Mgr3_afd90
{
    // Files the creator under the type.
    void Register(const std::uint32_t& a_type, const Creator3_afd90* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afd90<Creator3_afd90> table;    // 08
};
static_assert(offsetof(Mgr3_afd90, table) == 0x08, "Mgr3_afd90::table offset");

// noexcept: the merged body in leaves/StaticZeroTable.cpp only fills in its static table and registers the cleanup, and the initialiser's exception data has no state for this call.
Mgr1_afd90* GetMgr1_89e370() noexcept;  // external: 0x89e370
// noexcept: the merged body in leaves/StaticZeroTable.cpp only fills in its static table and registers the cleanup, and the initialiser's exception data has no state for this call.
Mgr2_afd90* GetMgr2_4fa1b0() noexcept;  // external: 0x4fa1b0
// noexcept: the merged body in leaves/StaticZeroTable.cpp only fills in its static table and registers the cleanup, and the initialiser's exception data has no state for this call.
Mgr3_afd90* GetMgr3_80dc90() noexcept;  // external: 0x80dc90

// The base of the first registration; only its destructor slot is declared.
struct Creator1_afd90
{
    // Makes nothing but the object itself.
    Creator1_afd90() {}
    virtual ~Creator1_afd90();  // external
};

// Files itself with the first manager under the given type.
struct AutoReg1_afd90 : public Creator1_afd90
{
    // Builds the bases in order; each registers itself under its type key.
    explicit AutoReg1_afd90(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_afd90() override;  // external
};

// Takes the first type key and registers under it.
struct Mid1_afd90 : public AutoReg1_afd90
{
    // Builds the bases in order; each registers itself under its type key.
    Mid1_afd90() : AutoReg1_afd90(Obj8c2100::Function8c2100()) {}
};

// The base of the second registration.
struct Creator2_afd90
{
    // Makes nothing but the object itself.
    Creator2_afd90() {}
    virtual ~Creator2_afd90();  // external: 0x4f3850
};

// Files itself with the second manager under the given type.
struct AutoReg2_afd90 : public Creator2_afd90
{
    // Builds the bases in order; each registers itself under its type key.
    explicit AutoReg2_afd90(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_afd90() override;  // external
};

// The base of the third registration.
struct Creator3_afd90
{
    // Makes nothing but the object itself.
    Creator3_afd90() {}
    virtual ~Creator3_afd90();  // external
};

// Files itself with the third manager under the given type.
struct AutoReg3_afd90 : public Creator3_afd90
{
    // Builds the bases in order; each registers itself under its type key.
    explicit AutoReg3_afd90(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

// Takes the third type key and registers under it.
struct Mid3_afd90 : public AutoReg3_afd90
{
    // Builds the bases in order; each registers itself under its type key.
    Mid3_afd90() : AutoReg3_afd90(GetType3_8c1f10()) {}
};

// The object that makes all three registrations.
struct Combined_afd90 : public Mid1_afd90, public AutoReg2_afd90, public Mid3_afd90
{
    // Makes nothing but the object itself.
    Combined_afd90() : Mid1_afd90(), AutoReg2_afd90(Obj8c2100::Function8c2100()), Mid3_afd90() {}
    ~Combined_afd90() override;
};
