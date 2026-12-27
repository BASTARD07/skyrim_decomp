// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem, EnchantmentItem::EnchantmentItem, TESForm, TESObject, TESBoundObject, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SecondaryBaseA, SecondaryBaseB, formTypeByte, field90, field94, field98, field9C, fieldA0, fieldA4, fieldA8, fieldB0, fieldB8, Forward_1500b0: GUESS(low); base sizes and secondary vptr offsets from the constructor listing, names are placeholders
#pragma once

#include <cstdint>
#include <cstddef>

struct Field90
{
    std::int32_t value;
    Field90(std::int32_t a_value) : value(a_value) {}
    Field90& operator=(std::int32_t a_value) { value = a_value; return *this; }
};


void Forward_1500b0(void* a_this);

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formTypeByte;     // 1a
    std::uint8_t unk1B[4];  // 1B
    std::uint8_t unk1F;  // 1F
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

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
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

    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    Field90 field90;               // 90
    std::int32_t field94;          // 94
    std::int32_t field98;          // 98
    std::int32_t field9c;          // 9c
    std::int32_t fieldA0;          // a0
    std::int32_t fieldA4;          // a4
    std::int32_t fieldA8;          // a8
    std::uint32_t unkAC;  // AC
    void* fieldB0;                 // b0
    void* fieldB8;                 // b8
};
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
