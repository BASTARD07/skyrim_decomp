// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_factory_afd90, Table1_afd90, Manager1_afd90, Table2_afd90, Manager2_afd90, Table3_afd90, Manager3_afd90, Creator1_afd90, AutoRegFactory1_afd90, AutoReg1_afd90, Creator2_afd90, AutoRegFactory2_afd90, Creator3_afd90, AutoRegFactory3_afd90, AutoReg3_afd90, Derived_afd90, GetKey1_8c2100, GetKey2_8c1f10, GetManager1_89e370, GetManager2_4fa1b0, GetManager3_80dc90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table1_afd90
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);  // callee at 0x4e33a0
};

struct Manager1_afd90
{
    std::uint64_t unk00;    // 00
    Table1_afd90  table08;  // 08
};
static_assert(offsetof(Manager1_afd90, table08) == 0x08, "Manager1_afd90::table08 offset");

struct Table2_afd90
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);  // callee at 0x4f34a0
};

struct Manager2_afd90
{
    std::uint64_t unk00;    // 00
    Table2_afd90  table08;  // 08
};
static_assert(offsetof(Manager2_afd90, table08) == 0x08, "Manager2_afd90::table08 offset");

struct Table3_afd90
{
    bool Insert(const std::uint32_t& a_key, const void* const& a_creator, bool* a_replaced);  // callee at 0x80d6f0
};

struct Manager3_afd90
{
    std::uint64_t unk00;    // 00
    Table3_afd90  table08;  // 08
};
static_assert(offsetof(Manager3_afd90, table08) == 0x08, "Manager3_afd90::table08 offset");

std::uint32_t GetKey1_8c2100();  // callee at 0x8c2100
std::uint32_t GetKey2_8c1f10();  // callee at 0x8c1f10

extern "C" Manager1_afd90* GetManager1_89e370();  // callee at 0x89e370
extern "C" Manager2_afd90* GetManager2_4fa1b0();  // callee at 0x4fa1b0
extern "C" Manager3_afd90* GetManager3_80dc90();  // callee at 0x80dc90

class Creator1_afd90
{
public:
    virtual ~Creator1_afd90() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory1_afd90 : public Creator1_afd90
{
public:
    explicit AutoRegFactory1_afd90(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager1_89e370()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory1_afd90() override {}
};

class AutoReg1_afd90 : public AutoRegFactory1_afd90
{
public:
    explicit AutoReg1_afd90(const std::uint32_t& a_key) :
        AutoRegFactory1_afd90(a_key)
    {}

    ~AutoReg1_afd90() override {}
};

class Creator2_afd90
{
public:
    virtual ~Creator2_afd90() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory2_afd90 : public Creator2_afd90
{
public:
    explicit AutoRegFactory2_afd90(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager2_4fa1b0()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory2_afd90() override {}
};

class Creator3_afd90
{
public:
    virtual ~Creator3_afd90() {}
    virtual void* Create() const = 0;
    virtual void  Destroy(const void* a_object) const = 0;
};

class AutoRegFactory3_afd90 : public Creator3_afd90
{
public:
    explicit AutoRegFactory3_afd90(const std::uint32_t& a_key)
    {
        bool        replaced;
        const void* self = this;
        GetManager3_80dc90()->table08.Insert(a_key, self, &replaced);
    }

    ~AutoRegFactory3_afd90() override {}
};

class AutoReg3_afd90 : public AutoRegFactory3_afd90
{
public:
    AutoReg3_afd90() :
        AutoRegFactory3_afd90(GetKey2_8c1f10())
    {}

    ~AutoReg3_afd90() override {}
};

class Derived_afd90 :
    public AutoReg1_afd90,
    public AutoRegFactory2_afd90,
    public AutoReg3_afd90
{
public:
    Derived_afd90() :
        AutoReg1_afd90(GetKey1_8c2100()),
        AutoRegFactory2_afd90(GetKey1_8c2100()),
        AutoReg3_afd90()
    {}

    ~Derived_afd90() override {}

    void* Create() const override;
    void  Destroy(const void* a_object) const override;
};
static_assert(sizeof(Derived_afd90) == 0x18, "Derived_afd90 size");
