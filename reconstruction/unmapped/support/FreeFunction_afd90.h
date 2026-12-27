// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xaf2a0 (unmapped/support/FreeFunction_af2a0.cpp): source copied, key functions replaced.
// SPDX-License-Identifier: CC0-1.0
// g_reg_afd90, Table_afd90, Mgr1_afd90, Mgr2_afd90, Mgr3_afd90, Creator1_afd90, AutoReg1_afd90, Mid1_afd90, Creator2_afd90, AutoReg2_afd90, Creator3_afd90, AutoReg3_afd90, Mid3_afd90, Combined_afd90, GetType3_8c1f10, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90: STANDIN GUESS(low)
// Obj8c2100: from Obj8c2100.h, labelled there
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
    void Register(const std::uint32_t& a_type, const Creator3_afd90* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_afd90<Creator3_afd90> table;    // 08
};
static_assert(offsetof(Mgr3_afd90, table) == 0x08, "Mgr3_afd90::table offset");

// noexcept: merged bodies in leaves/StaticZeroTable.cpp only zero-initialize static tables and register cleanup, so they cannot throw.
Mgr1_afd90* GetMgr1_89e370() noexcept;  // external: 0x89e370
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr2_afd90* GetMgr2_4fa1b0() noexcept;  // external: 0x4fa1b0
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr3_afd90* GetMgr3_80dc90() noexcept;  // external: 0x80dc90

struct Creator1_afd90
{
    Creator1_afd90() {}
    virtual ~Creator1_afd90();  // external
};

struct AutoReg1_afd90 : public Creator1_afd90
{
    explicit AutoReg1_afd90(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_afd90() override;  // external
};

struct Mid1_afd90 : public AutoReg1_afd90
{
    Mid1_afd90() : AutoReg1_afd90(Obj8c2100::Function8c2100()) {}
};

struct Creator2_afd90
{
    Creator2_afd90() {}
    virtual ~Creator2_afd90();  // external: 0x4f3850
};

struct AutoReg2_afd90 : public Creator2_afd90
{
    explicit AutoReg2_afd90(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_afd90() override;  // external
};

struct Creator3_afd90
{
    Creator3_afd90() {}
    virtual ~Creator3_afd90();  // external
};

struct AutoReg3_afd90 : public Creator3_afd90
{
    explicit AutoReg3_afd90(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

struct Mid3_afd90 : public AutoReg3_afd90
{
    Mid3_afd90() : AutoReg3_afd90(GetType3_8c1f10()) {}
};

struct Combined_afd90 : public Mid1_afd90, public AutoReg2_afd90, public Mid3_afd90
{
    Combined_afd90() : Mid1_afd90(), AutoReg2_afd90(Obj8c2100::Function8c2100()), Mid3_afd90() {}
    ~Combined_afd90() override;
};
