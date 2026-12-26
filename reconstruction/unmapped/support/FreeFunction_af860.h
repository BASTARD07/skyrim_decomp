// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_factory_af860, Table1_af860, Manager1_af860, Table2_af860, Manager2_af860, Table3_af860, Manager3_af860, Creator1_af860, AutoRegFactory1_af860, AutoReg1_af860, Creator2_af860, AutoRegFactory2_af860, Creator3_af860, AutoRegFactory3_af860, AutoReg3_af860, Derived_af860, GetKey1_8a7c10, GetKey2_8a7a60, GetManager1_89e370, GetManager2_4fa1b0, GetManager3_80dc90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table1_af860
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);  // callee at 0x4e33a0
};

struct Manager1_af860
{
    std::uint64_t unk00;    // 00
    Table1_af860  table08;  // 08
};
static_assert(offsetof(Manager1_af860, table08) == 0x08, "Manager1_af860::table08 offset");

struct Table2_af860
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);  // callee at 0x4f34a0
};

struct Manager2_af860
{
    std::uint64_t unk00;    // 00
    Table2_af860  table08;  // 08
};
static_assert(offsetof(Manager2_af860, table08) == 0x08, "Manager2_af860::table08 offset");

struct Table3_af860
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);  // callee at 0x80d6f0
};

struct Manager3_af860
{
    std::uint64_t unk00;    // 00
    Table3_af860  table08;  // 08
};
static_assert(offsetof(Manager3_af860, table08) == 0x08, "Manager3_af860::table08 offset");

std::uint32_t   GetKey1_8a7c10();               // callee at 0x8a7c10
std::uint32_t   GetKey2_8a7a60();               // callee at 0x8a7a60
Manager1_af860* GetManager1_89e370() noexcept;  // callee at 0x89e370
Manager2_af860* GetManager2_4fa1b0() noexcept;  // callee at 0x4fa1b0
Manager3_af860* GetManager3_80dc90() noexcept;  // callee at 0x80dc90

class Creator1_af860
{
public:
    virtual ~Creator1_af860() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory1_af860 : public Creator1_af860
{
public:
    explicit AutoRegFactory1_af860(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager1_89e370()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory1_af860() override {}
};

class AutoReg1_af860 : public AutoRegFactory1_af860
{
public:
    explicit AutoReg1_af860(const std::uint32_t& a_key) :
        AutoRegFactory1_af860(a_key)
    {}

    ~AutoReg1_af860() override {}
};

class Creator2_af860
{
public:
    virtual ~Creator2_af860() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory2_af860 : public Creator2_af860
{
public:
    explicit AutoRegFactory2_af860(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager2_4fa1b0()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory2_af860() override {}
};

class Creator3_af860
{
public:
    virtual ~Creator3_af860() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory3_af860 : public Creator3_af860
{
public:
    explicit AutoRegFactory3_af860(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager3_80dc90()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory3_af860() override {}
};

class AutoReg3_af860 : public AutoRegFactory3_af860
{
public:
    AutoReg3_af860() :
        AutoRegFactory3_af860(GetKey2_8a7a60())
    {}

    ~AutoReg3_af860() override {}
};

class Derived_af860 :
    public AutoReg1_af860,
    public AutoRegFactory2_af860,
    public AutoReg3_af860
{
public:
    Derived_af860() :
        AutoReg1_af860(GetKey1_8a7c10()),
        AutoRegFactory2_af860(GetKey1_8a7c10()),
        AutoReg3_af860()
    {}

    ~Derived_af860() override {}

    void* Create() const override;
    void  Destroy(const void* a_object) const override;
};
static_assert(sizeof(Derived_af860) == 0x18, "Derived_af860 size");
