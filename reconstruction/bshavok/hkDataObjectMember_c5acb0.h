// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataClassImpl, hkDataObjectImpl: EXE_RTTI STANDIN; only what these functions need is declared
// name, owner, type, unk18, size, unk28, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, GetMemberInfo, FindMember, GetClass, hkDataObjectMember, GetType, object: GUESS(low); offsets and sizes are from the listing
// MemberInfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkDataClassImpl (hkDataRefCounted); hkDataObjectImpl (hkDataRefCounted)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemberInfo
{
    // Nothing known yet.
    MemberInfo() :
        name(nullptr),
        owner(nullptr),
        type(0),
        unk18(nullptr),
        size(0),
        unk28(nullptr)
    {}
    const char*  name;   // 00
    const void*  owner;  // 08
    std::int32_t type;   // 10
    const void*  unk18;  // 18
    std::int32_t size;   // 20
    const void*  unk28;  // 28
};
class hkDataClassImpl
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void         GetMemberInfo(std::int32_t a_index, MemberInfo& a_out) const;
    virtual std::int32_t FindMember(const char* a_name) const;
};
class hkDataObjectImpl
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual const hkDataClassImpl* GetClass() const;
};
class hkDataObjectMember
{
public:
    std::int32_t GetType() const;
    const hkDataObjectImpl* object;  // 00
    const char*             name;    // 08
};
