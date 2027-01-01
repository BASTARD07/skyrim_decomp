// Source exposure: mixed (community headers, the pinned image listing and sibling sources through the shared pointer).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction from the listing with the adapted pointer destructor and reference release.
// NiTransformInterpolator, NiKeyBasedInterpolator, NiTransformData: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiKeyBasedInterpolator::~NiKeyBasedInterpolator, unk10, unk18, transformData: GUESS(low)
// unk40: GUESS(low)
// Adapted bodies: none in this file. NiPointer::~NiPointer and NiRefObject::DecRefCount are credited in gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiRefObject.h respectively.
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstdint>
#include "../nimain/NiPointer.h"

class NiTransformData : public NiRefObject
{
public:
    std::uint8_t unk10[0x30];
};

class NiKeyBasedInterpolator : public NiRefObject
{
public:
    NiKeyBasedInterpolator();
    ~NiKeyBasedInterpolator() override;

    // 10
    std::uint64_t unk10;
};

class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    NiTransformInterpolator();

    // 18
    std::uint8_t unk18[0x20];
    // 38
    NiPointer<NiTransformData> transformData;
    // 40
    std::uint64_t unk40;
};
static_assert(0x48 == sizeof(NiTransformInterpolator), "size passed to the deleting destructor");
