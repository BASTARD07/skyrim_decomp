// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xaf2a0 (unmapped/support/FreeFunction_af2a0.cpp): source copied, key functions replaced.
// SPDX-License-Identifier: CC0-1.0
// g_reg_af860, Table_af860, Mgr1_af860, Mgr2_af860, Mgr3_af860, Creator1_af860, AutoReg1_af860, Mid1_af860, Creator2_af860, AutoReg2_af860, Creator3_af860, AutoReg3_af860, Mid3_af860, Combined_af860, GetType3_8a7a60, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90: STANDIN GUESS(low)
// Obj8a7c10: from Obj8a7c10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj8a7c10.h"

struct Creator1_af860;
struct Creator2_af860;
struct Creator3_af860;

std::uint32_t GetType3_8a7a60();  // external: 0x8a7a60

template <class Factory>
struct Table_af860
{
    bool Insert(const std::uint32_t& a_key, const Factory* const& a_factory, bool* a_replaced);
};

struct Mgr1_af860
{
    void Register(const std::uint32_t& a_type, const Creator1_af860* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_af860<Creator1_af860> table;    // 08
};
static_assert(offsetof(Mgr1_af860, table) == 0x08, "Mgr1_af860::table offset");

struct Mgr2_af860
{
    void Register(const std::uint32_t& a_type, const Creator2_af860* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_af860<Creator2_af860> table;    // 08
};
static_assert(offsetof(Mgr2_af860, table) == 0x08, "Mgr2_af860::table offset");

struct Mgr3_af860
{
    void Register(const std::uint32_t& a_type, const Creator3_af860* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t               field00;  // 00
    Table_af860<Creator3_af860> table;    // 08
};
static_assert(offsetof(Mgr3_af860, table) == 0x08, "Mgr3_af860::table offset");

// noexcept: merged bodies in leaves/StaticZeroTable.cpp only zero-initialize static tables and register cleanup, so they cannot throw.
Mgr1_af860* GetMgr1_89e370() noexcept;  // external: 0x89e370
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr2_af860* GetMgr2_4fa1b0() noexcept;  // external: 0x4fa1b0
// noexcept: merged body in leaves/StaticZeroTable.cpp only zero-initializes its static table and registers cleanup.
Mgr3_af860* GetMgr3_80dc90() noexcept;  // external: 0x80dc90

struct Creator1_af860
{
    Creator1_af860() {}
    virtual ~Creator1_af860();  // external
};

struct AutoReg1_af860 : public Creator1_af860
{
    explicit AutoReg1_af860(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_af860() override;  // external
};

struct Mid1_af860 : public AutoReg1_af860
{
    Mid1_af860() : AutoReg1_af860(Obj8a7c10::Function8a7c10()) {}
};

struct Creator2_af860
{
    Creator2_af860() {}
    virtual ~Creator2_af860();  // external: 0x4f3850
};

struct AutoReg2_af860 : public Creator2_af860
{
    explicit AutoReg2_af860(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_af860() override;  // external
};

struct Creator3_af860
{
    Creator3_af860() {}
    virtual ~Creator3_af860();  // external
};

struct AutoReg3_af860 : public Creator3_af860
{
    explicit AutoReg3_af860(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

struct Mid3_af860 : public AutoReg3_af860
{
    Mid3_af860() : AutoReg3_af860(GetType3_8a7a60()) {}
};

struct Combined_af860 : public Mid1_af860, public AutoReg2_af860, public Mid3_af860
{
    Combined_af860() : Mid1_af860(), AutoReg2_af860(Obj8a7c10::Function8a7c10()), Mid3_af860() {}
    ~Combined_af860() override;
};
