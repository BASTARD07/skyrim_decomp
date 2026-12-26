// Source exposure: mixed (community declarations through bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bsscaleform/GMemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: from bsscaleform/GMemoryHeap.h, labelled there
// Functiond6d9a0, StringNode_d6d9a0, String_d6d9a0, StringContext_d6d9a0, Environment_d6d9a0, Value_d6d9a0, MemberFlags_d6d9a0, RefCountBase_d6d9a0, ObjectInterface_d6d9a0, ArrayObject_d6d9a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bsscaleform/GMemoryHeap.h"

extern "C" int __cdecl atoi(const char* a_str);  // callee at 0x15a98be

struct StringNode_d6d9a0
{
    void ResolveLowercase_d0aa20();  // callee at 0xd0aa20

    const char*        text00;   // 00
    StringNode_d6d9a0* lower08;  // 08
};
static_assert(offsetof(StringNode_d6d9a0, lower08) == 0x08, "StringNode_d6d9a0::lower08 offset");

struct String_d6d9a0
{
    StringNode_d6d9a0* node;  // 00
};
static_assert(sizeof(String_d6d9a0) == 0x08, "String_d6d9a0 size");

struct StringContext_d6d9a0
{
    std::uint8_t  unk00[0x4F0];  // 000
    String_d6d9a0 lengthStr4F0;  // 4F0
    std::uint8_t  unk4F8[0x28];  // 4F8
    GMemoryHeap*  heap520;       // 520
};
static_assert(offsetof(StringContext_d6d9a0, lengthStr4F0) == 0x4F0, "StringContext_d6d9a0::lengthStr4F0 offset");
static_assert(offsetof(StringContext_d6d9a0, heap520) == 0x520, "StringContext_d6d9a0::heap520 offset");

struct Environment_d6d9a0
{
    std::uint8_t          unk00[0xF0];      // 00
    StringContext_d6d9a0* stringContextF0;  // F0
    std::uint8_t          versionF8;        // F8
};
static_assert(offsetof(Environment_d6d9a0, stringContextF0) == 0xF0, "Environment_d6d9a0::stringContextF0 offset");
static_assert(offsetof(Environment_d6d9a0, versionF8) == 0xF8, "Environment_d6d9a0::versionF8 offset");

struct Value_d6d9a0
{
    inline Value_d6d9a0() : type00(0u) {}

    double ToNumber_d0e090(Environment_d6d9a0* a_env) const;  // callee at 0xd0e090
    void   CopyFrom_d0be80(const Value_d6d9a0& a_rhs);        // callee at 0xd0be80

    std::uint8_t type00;       // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(Value_d6d9a0) == 0x20, "Value_d6d9a0 size");

struct MemberFlags_d6d9a0
{
    std::uint8_t flags00;  // 00
};

struct RefCountBase_d6d9a0
{
    virtual ~RefCountBase_d6d9a0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(RefCountBase_d6d9a0) == 0x20, "RefCountBase_d6d9a0 size");

struct ArrayObject_d6d9a0;

struct ObjectInterface_d6d9a0
{
    virtual ~ObjectInterface_d6d9a0();  // 00

    bool SetMemberBase_d13d30(
        Environment_d6d9a0*       a_env,
        const String_d6d9a0&      a_name,
        const Value_d6d9a0&       a_val,
        const MemberFlags_d6d9a0& a_flags);  // callee at 0xd13d30

    inline ArrayObject_d6d9a0* AsArrayObject();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(ObjectInterface_d6d9a0) == 0x50, "ObjectInterface_d6d9a0 size");

struct ArrayObject_d6d9a0 : public RefCountBase_d6d9a0, public ObjectInterface_d6d9a0
{
    void Resize_d6d6a0(std::int32_t a_newSize);  // callee at 0xd6d6a0

    Value_d6d9a0** entries70;      // 70 (interface + 0x50)
    std::int32_t   count78;        // 78 (interface + 0x58)
    std::uint8_t   unk7C[0x18];    // 7C
    bool           lengthValid94;  // 94 (interface + 0x74)
};
static_assert(offsetof(ArrayObject_d6d9a0, entries70) == 0x70, "ArrayObject_d6d9a0::entries70 offset");
static_assert(offsetof(ArrayObject_d6d9a0, count78) == 0x78, "ArrayObject_d6d9a0::count78 offset");
static_assert(offsetof(ArrayObject_d6d9a0, lengthValid94) == 0x94, "ArrayObject_d6d9a0::lengthValid94 offset");

inline ArrayObject_d6d9a0* ObjectInterface_d6d9a0::AsArrayObject()
{
    char* const base = reinterpret_cast<char*>(this);
    return reinterpret_cast<ArrayObject_d6d9a0*>(base - sizeof(RefCountBase_d6d9a0));
}

bool Functiond6d9a0(
    ObjectInterface_d6d9a0*   a_self,
    Environment_d6d9a0*       a_env,
    const String_d6d9a0&      a_name,
    const Value_d6d9a0&       a_val,
    const MemberFlags_d6d9a0& a_flags);  // compared: 0xd6d9a0
