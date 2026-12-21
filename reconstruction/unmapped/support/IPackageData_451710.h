// Source exposure: mixed (CrashLogger PDB names, run-time type names, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// IPackageData, IPackageData::IsNotEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// IAITarget, BGSNamedPackageData, BGSPackageDataObjectList: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image
// PackageSubData, Equals, field08, nameRaw, subData, items, value30, value38, unk08, unk10, unk18, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PackageSubData
{
    bool Equals(const PackageSubData& a_other, std::uint32_t& a_out) const;  // external: 0x452810

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(PackageSubData) == 0x18, "PackageSubData size");

// Package data entry comparing dynamic-cast peer identity, masked flags, scalar value, and nested data.
class IPackageData
{
public:
    virtual ~IPackageData();                               // 00
    virtual bool IsNotEqual(IPackageData* a_other) const;  // compared: 0x451710

    std::uint64_t  field08;  // 08
    std::uint64_t  unk10;    // 10
    PackageSubData subData;  // 18
    float          value30;  // 30
};
static_assert(offsetof(IPackageData, field08) == 0x08, "IPackageData::field08 offset");
static_assert(offsetof(IPackageData, subData) == 0x18, "IPackageData::subData offset");
static_assert(offsetof(IPackageData, value30) == 0x30, "IPackageData::value30 offset");

class IAITarget
{
public:
    virtual ~IAITarget();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

template <class T>
class BGSNamedPackageData : public T
{
public:
    std::uint64_t nameRaw;  // 10
};
static_assert(sizeof(BGSNamedPackageData<IAITarget>) == 0x18, "BGSNamedPackageData<IAITarget> size");

class BGSPackageDataObjectList : public BGSNamedPackageData<IAITarget>
{
public:
    std::uint64_t  unk18;    // 18
    PackageSubData items;    // 20
    float          value38;  // 38
};
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList::items offset");
static_assert(offsetof(BGSPackageDataObjectList, value38) == 0x38, "BGSPackageDataObjectList::value38 offset");
