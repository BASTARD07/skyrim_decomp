// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNamedPackageData: EXE_RTTI
// BGSNamedPackageData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a plain 8-byte union in the community header
// IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IPackageData: EXE_RTTI; only the destructors are declared
// Parent, TaggedPackageValue, TaggedPackageValue::bits: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// An 8-byte value whose two low bits are flags.
class TaggedPackageValue
{
public:
    TaggedPackageValue();
    ~TaggedPackageValue();

    std::uint64_t bits;  // 00
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle() {}
};

class IPackageData
{
public:
    virtual ~IPackageData() {}
};

class IPackageDataAIWorldLocationHandle :
    public IAIWorldLocationHandle,  // 00
    public IPackageData             // 08
{
public:
    ~IPackageDataAIWorldLocationHandle() override {}
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    ~IAITarget() override {}
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    BGSNamedPackageData() {}

    // Drops the flag bits before the value itself is destroyed.
    ~BGSNamedPackageData() override { data.bits &= ~3ull; }

    TaggedPackageValue data;  // 10
};
static_assert(sizeof(BGSNamedPackageData<IAITarget>) == 0x18, "the size the deleting destructor frees");
static_assert(sizeof(BGSNamedPackageData<IPackageDataAIWorldLocationHandle>) == 0x18, "the size the deleting destructor frees");
