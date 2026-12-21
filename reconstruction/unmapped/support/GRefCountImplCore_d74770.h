// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GRefCountImplCore, GRefCountImplCore::sub_140F6D400, Base0_d74770, Base1_d74770, Member28_d74770, Member50_d74770, Functione13690, Functione13960: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Member28_d74770;
struct Member50_d74770;

void Functione13690(Member28_d74770* a_self, bool a_flag, std::uint32_t a_zero);
void Functione13960(Member50_d74770* a_self);

struct Member28_d74770
{
    Member28_d74770(bool a_flag, std::uint32_t a_zero)
    {
        Functione13690(this, a_flag, a_zero);
    }

    std::uint8_t unk00[0x28];  // 00
};

struct Member50_d74770
{
    Member50_d74770()
    {
        Functione13960(this);
    }

    std::uint8_t unk00[0x10];  // 00
};

class Base0_d74770
{
public:
    Base0_d74770(bool a_flag);
    virtual ~Base0_d74770() = default;

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Base0_d74770) == 0x18, "Base0_d74770 size");

class Base1_d74770
{
public:
    virtual ~Base1_d74770() = default;
};
static_assert(sizeof(Base1_d74770) == 0x08, "Base1_d74770 size");

class GRefCountImplCore
    : public Base0_d74770
    , public Base1_d74770
{
public:
    GRefCountImplCore(bool a_flag1, bool a_flag2);  // compared: 0xd74770

    bool flag20;              // 20
    bool flag21;              // 21
    std::uint8_t unk22[0x06]; // 22
    Member28_d74770 member28; // 28
    Member50_d74770 member50; // 50
};
static_assert(offsetof(GRefCountImplCore, flag20) == 0x20, "GRefCountImplCore::flag20 offset");
static_assert(offsetof(GRefCountImplCore, flag21) == 0x21, "GRefCountImplCore::flag21 offset");
static_assert(offsetof(GRefCountImplCore, member28) == 0x28, "GRefCountImplCore::member28 offset");
static_assert(offsetof(GRefCountImplCore, member50) == 0x50, "GRefCountImplCore::member50 offset");
