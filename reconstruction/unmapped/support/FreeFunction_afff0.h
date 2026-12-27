// Source exposure: mixed (the pinned image listing; this project's unmapped/support/FreeFunction_af2a0.cpp and unmapped/support/Obj8cf910.h, labelled there).
// Code origin: adapted from unmapped/support/FreeFunction_af2a0.cpp (matched 0xaf2a0): source copied, key functions replaced after the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_reg_afff0, Table_afff0, Mgr1_afff0, Mgr2_afff0, Mgr3_afff0, Creator1_afff0, AutoReg1_afff0, Mid1_afff0, Creator2_afff0, AutoReg2_afff0, Creator3_afff0, AutoReg3_afff0, Mid3_afff0, Combined_afff0, GetType3_8cf710, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90: STANDIN GUESS(low)
// Obj8cf910: from Obj8cf910.h, labelled there
// field00, table, a_key, a_factory, a_replaced, a_type, Register, Insert: GUESS(low)
// Function8cf910: from unmapped/support/Obj8cf910.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj8cf910.h"

struct Creator1_afff0;
struct Creator2_afff0;
struct Creator3_afff0;

std::uint32_t GetType3_8cf710();  // external: 0x8cf710

template <class Factory>
struct Table_afff0
{
    bool Insert(const std::uint32_t& a_key, const Factory* const& a_factory, bool* a_replaced);
};

struct Mgr1_afff0
{
    // Files the creator under the type.
    void Register(const std::uint32_t& a_type, const Creator1_afff0* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afff0<Creator1_afff0> table;    // 08
};
static_assert(offsetof(Mgr1_afff0, table) == 0x08, "Mgr1_afff0::table offset");

struct Mgr2_afff0
{
    // Files the creator under the type.
    void Register(const std::uint32_t& a_type, const Creator2_afff0* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afff0<Creator2_afff0> table;    // 08
};
static_assert(offsetof(Mgr2_afff0, table) == 0x08, "Mgr2_afff0::table offset");

struct Mgr3_afff0
{
    // Files the creator under the type.
    void Register(const std::uint32_t& a_type, const Creator3_afff0* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afff0<Creator3_afff0> table;    // 08
};
static_assert(offsetof(Mgr3_afff0, table) == 0x08, "Mgr3_afff0::table offset");

// noexcept: the merged body in leaves/StaticZeroTable.cpp only fills in its static table and registers the cleanup, and the initialiser's exception data has no state for this call.
Mgr1_afff0* GetMgr1_89e370() noexcept;  // external: 0x89e370
// noexcept: the merged body in leaves/StaticZeroTable.cpp only fills in its static table and registers the cleanup, and the initialiser's exception data has no state for this call.
Mgr2_afff0* GetMgr2_4fa1b0() noexcept;  // external: 0x4fa1b0
// noexcept: the merged body in leaves/StaticZeroTable.cpp only fills in its static table and registers the cleanup, and the initialiser's exception data has no state for this call.
Mgr3_afff0* GetMgr3_80dc90() noexcept;  // external: 0x80dc90

// The base of the first registration; only its destructor slot is declared.
struct Creator1_afff0
{
    // Makes nothing but the object itself.
    Creator1_afff0() {}
    virtual ~Creator1_afff0();  // external
};

// Files itself with the first manager under the given type.
struct AutoReg1_afff0 : public Creator1_afff0
{
    // Builds the bases in order; each registers itself under its type key.
    explicit AutoReg1_afff0(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_afff0() override;  // external
};

// Takes the first type key and registers under it.
struct Mid1_afff0 : public AutoReg1_afff0
{
    // Builds the bases in order; each registers itself under its type key.
    Mid1_afff0() : AutoReg1_afff0(Obj8cf910::Function8cf910()) {}
};

// The base of the second registration.
struct Creator2_afff0
{
    // Makes nothing but the object itself.
    Creator2_afff0() {}
    virtual ~Creator2_afff0();  // external: 0x4f3850
};

// Files itself with the second manager under the given type.
struct AutoReg2_afff0 : public Creator2_afff0
{
    // Builds the bases in order; each registers itself under its type key.
    explicit AutoReg2_afff0(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_afff0() override;  // external
};

// The base of the third registration.
struct Creator3_afff0
{
    // Makes nothing but the object itself.
    Creator3_afff0() {}
    virtual ~Creator3_afff0();  // external
};

// Files itself with the third manager under the given type.
struct AutoReg3_afff0 : public Creator3_afff0
{
    // Builds the bases in order; each registers itself under its type key.
    explicit AutoReg3_afff0(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

// Takes the third type key and registers under it.
struct Mid3_afff0 : public AutoReg3_afff0
{
    // Builds the bases in order; each registers itself under its type key.
    Mid3_afff0() : AutoReg3_afff0(GetType3_8cf710()) {}
};

// The object that makes all three registrations.
struct Combined_afff0 : public Mid1_afff0, public AutoReg2_afff0, public Mid3_afff0
{
    // Makes nothing but the object itself.
    Combined_afff0() : Mid1_afff0(), AutoReg2_afff0(Obj8cf910::Function8cf910()), Mid3_afff0() {}
    ~Combined_afff0() override;
};
