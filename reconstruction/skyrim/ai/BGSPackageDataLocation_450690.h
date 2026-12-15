// Source exposure: mixed (community declarations; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataLocation, BGSPackageDataLocation::~BGSPackageDataLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageDataBaseA, PackageDataBaseB, PackageDataBase, PackageDataTagged, PackageDataMid, PackageDataPayload, unk10, unk18, bits: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Stand-in bases: one table pointer each; their destructors are empty and inline.
class PackageDataBaseA
{
public:
    virtual ~PackageDataBaseA() {}
};

class PackageDataBaseB
{
public:
    virtual ~PackageDataBaseB() {}
};

class PackageDataBase : public PackageDataBaseA, public PackageDataBaseB
{
public:
};

class PackageDataTagged
{
public:
    ~PackageDataTagged();

    std::uintptr_t bits;  // 00
};

class PackageDataMid : public PackageDataBase
{
public:
    ~PackageDataMid() override {}

    PackageDataTagged unk10;  // 10
};

class PackageDataPayload
{
public:
    virtual ~PackageDataPayload();
};

class BGSPackageDataLocation : public PackageDataMid
{
public:
    ~BGSPackageDataLocation() override;

    PackageDataPayload* unk18;  // 18
};
static_assert(offsetof(BGSPackageDataLocation, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(BGSPackageDataLocation, unk18) == 0x18, "unk18 offset");
