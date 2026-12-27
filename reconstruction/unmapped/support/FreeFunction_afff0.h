// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xaf2a0 (unmapped/support/FreeFunction_af2a0.cpp): source copied, key functions replaced.
// SPDX-License-Identifier: CC0-1.0
// g_reg_afff0, Table_afff0, Mgr1_afff0, Mgr2_afff0, Mgr3_afff0, Creator1_afff0, AutoReg1_afff0, Mid1_afff0, Creator2_afff0, AutoReg2_afff0, Creator3_afff0, AutoReg3_afff0, Mid3_afff0, Combined_afff0, GetType3_8cf710, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90: STANDIN GUESS(low)
// Obj8cf910: from Obj8cf910.h, labelled there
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
    void Register(const std::uint32_t& a_type, const Creator3_afff0* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afff0<Creator3_afff0> table;    // 08
};
static_assert(offsetof(Mgr3_afff0, table) == 0x08, "Mgr3_afff0::table offset");

// noexcept: merged bodies in leaves/StaticZeroTable.cpp only zero-initialize static tables and register cleanup, so they cannot throw.
Mgr1_afff0* GetMgr1_89e370() noexcept;  // external: 0x89e370
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr2_afff0* GetMgr2_4fa1b0() noexcept;  // external: 0x4fa1b0
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr3_afff0* GetMgr3_80dc90() noexcept;  // external: 0x80dc90

struct Creator1_afff0
{
    Creator1_afff0() {}
    virtual ~Creator1_afff0();  // external
};

struct AutoReg1_afff0 : public Creator1_afff0
{
    explicit AutoReg1_afff0(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_afff0() override;  // external
};

struct Mid1_afff0 : public AutoReg1_afff0
{
    Mid1_afff0() : AutoReg1_afff0(Obj8cf910::Function8cf910()) {}
};

struct Creator2_afff0
{
    Creator2_afff0() {}
    virtual ~Creator2_afff0();  // external: 0x4f3850
};

struct AutoReg2_afff0 : public Creator2_afff0
{
    explicit AutoReg2_afff0(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_afff0() override;  // external
};

struct Creator3_afff0
{
    Creator3_afff0() {}
    virtual ~Creator3_afff0();  // external
};

struct AutoReg3_afff0 : public Creator3_afff0
{
    explicit AutoReg3_afff0(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

struct Mid3_afff0 : public AutoReg3_afff0
{
    Mid3_afff0() : AutoReg3_afff0(GetType3_8cf710()) {}
};

struct Combined_afff0 : public Mid1_afff0, public AutoReg2_afff0, public Mid3_afff0
{
    Combined_afff0() : Mid1_afff0(), AutoReg2_afff0(Obj8cf910::Function8cf910()), Mid3_afff0() {}
    ~Combined_afff0() override;
};
