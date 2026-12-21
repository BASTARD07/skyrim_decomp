// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0xafffe0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSetup, hkbCharacterSetup::getRetargetingSkeletonMapper, retargetingSkeletonMappers, hkaSkeletonMapper, hkaSkeleton,
// hkStringPtr, hkReferencedObject, hkBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbCharacterSetup::getRetargetingSkeletonMapper: CRASHLOGGER_PDB(59818@2026.10.24)
// hkString::strCmp: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject, hkBaseObject, hkStringPtr, hkaSkeleton, hkaSkeletonMapper: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// mapping, skeletonA, unknown68, data, size, capacityAndFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkBaseObject
{
public:
    virtual ~hkBaseObject();  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t pad0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkStringPtr
{
public:
    const char* c_str() const
    {
        return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(stringAndFlag) & ~static_cast<std::uintptr_t>(1));
    }

    const char* stringAndFlag;  // 00
};

class hkaSkeleton : public hkReferencedObject
{
public:
    hkStringPtr name;  // 10
};

class hkaSkeletonMapper : public hkReferencedObject
{
public:
    hkaSkeleton* skeletonA;  // 10
};

struct hkaSkeletonMapperRef
{
    hkaSkeletonMapper* ptr;  // 00
};

struct hkaSkeletonMapperArray
{
    hkaSkeletonMapperRef* data;  // 00
    std::int32_t          size;  // 08
    std::int32_t          capacityAndFlags;  // 0C
};

namespace hkString
{
    int strCmp(const char* a_lhs, const char* a_rhs);  // external
}

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkaSkeletonMapper* getRetargetingSkeletonMapper(const char* a_name) const;  // compared: 0xafffe0

    hkaSkeletonMapperArray retargetingSkeletonMappers;  // 10
    std::uint8_t           unknown20[0x48];  // 20
};
static_assert(offsetof(hkbCharacterSetup, retargetingSkeletonMappers) == 0x10, "retargetingSkeletonMappers offset");
static_assert(sizeof(hkbCharacterSetup) == 0x68, "hkbCharacterSetup size");
