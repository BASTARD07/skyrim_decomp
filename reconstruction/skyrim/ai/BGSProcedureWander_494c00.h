// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x494c00 BGSProcedureWander::Func9_140432B00
// BGSProcedureWander, Func9_140432B00: GUESS(low)
// InnerObject, Unk_12: GUESS(low); virtual slot read from the listing.
// WanderTarget, ArgObject, ContextHolder: GUESS(low); offsets read from the listing.
// Unk45c070: GUESS(low); callee read from the listing.
// Unk45c380, Function45c380: GUESS(low); shape read from the listing bind entry.
#pragma once

#include <cstdint>
#include <cstddef>

class InnerObject
{
public:
    virtual ~InnerObject();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual bool Unk_12();  // 12
};

struct ContextHolder
{
    std::uint8_t unk00[0x10];  // 000
    void* context;  // 010
};

struct WanderTarget
{
    std::uint8_t unk00[0x8];  // 000
    InnerObject* inner;  // 008
    std::uint8_t unk010[0x4];  // 010
    float field14;  // 014
    std::uint8_t unk018[0x8];  // 018
    std::uint8_t field20;  // 020
};
static_assert(offsetof(WanderTarget, inner) == 0x8, "inner offset");
static_assert(offsetof(WanderTarget, field14) == 0x14, "float offset");
static_assert(offsetof(WanderTarget, field20) == 0x20, "byte offset");

struct ArgObject
{
    ContextHolder* first;  // 000
    WanderTarget* target;  // 008
};
static_assert(offsetof(ArgObject, target) == 0x8, "target offset");

struct ValueResult
{
    std::uint8_t unk00[0x8];  // 000
    std::uint8_t flags;  // 008
    std::uint8_t unk009[0x7];  // 009
    float field10;  // 010
};

class Unk45c380
{
public:
    std::uint64_t Function45c380(std::uint32_t index, void* context);
    std::uint8_t unk00[0x19];
};

class BGSProcedureWander
{
public:
    virtual ~BGSProcedureWander();
    void Func9_140432B00(ArgObject* arg);  // compared: 0x494c00
    void Unk45c070(ArgObject* arg, std::uint32_t zero, void* outValue);

    Unk45c380 unk008;
};
static_assert(offsetof(BGSProcedureWander, unk008) == 0x8, "values offset");
