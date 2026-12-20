// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem, EnchantmentItem::EnchantmentItem, TESForm, TESObject, TESBoundObject, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SecondaryBaseA, SecondaryBaseB, formTypeByte, field90, field94, field98, field9C, fieldA0, fieldA4, fieldA8, fieldB0, fieldB8, Forward_1500b0: GUESS(low); base sizes and secondary vptr offsets from the constructor listing, names are placeholders
#pragma once

#include <cstdint>
#include <cstddef>

void Forward_1500b0(void* a_this);

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formTypeByte;     // 1a
    std::uint8_t unknown1b[0x5];   // 1b
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
public:
    virtual ~TESObject();
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class SecondaryBaseA
{
public:
    virtual ~SecondaryBaseA();

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(SecondaryBaseA) == 0x10, "SecondaryBaseA size");

class SecondaryBaseB
{
public:
    virtual ~SecondaryBaseB();

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(SecondaryBaseB) == 0x10, "SecondaryBaseB size");

class MagicItem : public TESBoundObject, public SecondaryBaseA, public SecondaryBaseB
{
public:
    MagicItem();
    virtual ~MagicItem();
};
static_assert(sizeof(MagicItem) == 0x50, "MagicItem size");

class EnchantmentItem : public MagicItem
{
public:
    virtual ~EnchantmentItem();
    EnchantmentItem();  // compared: 0x14daa0

    std::uint8_t unknown50[0x40];  // 50
    std::int32_t field90;          // 90
    std::int32_t field94;          // 94
    std::int32_t field98;          // 98
    std::int32_t field9c;          // 9c
    std::int32_t fieldA0;          // a0
    std::int32_t fieldA4;          // a4
    std::int32_t fieldA8;          // a8
    std::uint8_t unknownAc[0x4];   // ac
    void* fieldB0;                 // b0
    void* fieldB8;                 // b8
};
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
