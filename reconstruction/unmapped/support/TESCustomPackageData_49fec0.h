// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESCustomPackageData, TESCustomPackageData::~TESCustomPackageData, TESCustomPackageData::procedureTree, TESCustomPackageData::nameMap, TESCustomPackageData::templateParent, TESPackageData, IProcedureTreeItem, BGSPackageDataNameMap, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageDataPart, PackageDataPart::unk00, NameMapArray, NameMapArray::unk00, BGSPackageDataNameMap::refCount, BGSPackageDataNameMap::nameMap, PackageSmartPointer, PackageSmartPointer::object, TESCustomPackageData::data, TESCustomPackageData::unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESPackage;

class TESPackageData
{
public:
    virtual ~TESPackageData() {}
};
static_assert(sizeof(TESPackageData) == 0x08, "TESPackageData size");

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();
};
static_assert(sizeof(IProcedureTreeItem) == 0x08, "IProcedureTreeItem size");

class PackageDataPart
{
public:
    ~PackageDataPart();

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(PackageDataPart) == 0x18, "PackageDataPart size");

class NameMapArray
{
public:
    ~NameMapArray();

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(NameMapArray) == 0x18, "NameMapArray size");

class BGSPackageDataNameMap
{
public:
    long refCount;          // 00
    NameMapArray nameMap;   // 08
};
static_assert(offsetof(BGSPackageDataNameMap, nameMap) == 0x08, "BGSPackageDataNameMap::nameMap offset");
static_assert(sizeof(BGSPackageDataNameMap) == 0x20, "BGSPackageDataNameMap size");

template <class T>
class PackageSmartPointer
{
public:
    ~PackageSmartPointer()
    {
        T* ptr = object;
        if (ptr != nullptr) {
            // Atomically decrement the shared count and delete on the final release.
            if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
                delete ptr;
            }
        }
    }

    T* object;  // 00
};

class TESCustomPackageData : public TESPackageData
{
public:
    ~TESCustomPackageData() override;

    PackageDataPart data;                                 // 08
    IProcedureTreeItem* procedureTree;                    // 20
    PackageSmartPointer<BGSPackageDataNameMap> nameMap;   // 28
    TESPackage* templateParent;                           // 30
    std::uint64_t unk38;                                  // 38
};
static_assert(offsetof(TESCustomPackageData, data) == 0x08, "TESCustomPackageData::data offset");
static_assert(offsetof(TESCustomPackageData, procedureTree) == 0x20, "TESCustomPackageData::procedureTree offset");
static_assert(offsetof(TESCustomPackageData, nameMap) == 0x28, "TESCustomPackageData::nameMap offset");
static_assert(offsetof(TESCustomPackageData, templateParent) == 0x30, "TESCustomPackageData::templateParent offset");
static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData size");
