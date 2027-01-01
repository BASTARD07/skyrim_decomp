// Source exposure: mixed (community headers, the pinned image listing and sibling sources through the shared pointer).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction from the listing with the adapted pointer destructor and reference release.
// NiPoint3Interpolator, NiKeyBasedInterpolator, NiPosData: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiKeyBasedInterpolator::~NiKeyBasedInterpolator, unk10, unk18, unk30, interpData: GUESS(low)
// Adapted bodies: none in this file. NiPointer::~NiPointer and NiRefObject::DecRefCount are credited in gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiRefObject.h respectively.
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstdint>
#include "../nimain/NiPointer.h"

class NiPosData : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];
};

class NiKeyBasedInterpolator : public NiRefObject
{
public:
    NiKeyBasedInterpolator();
    ~NiKeyBasedInterpolator() override;

    // 10
    std::uint64_t unk10;
};

class NiPoint3Interpolator : public NiKeyBasedInterpolator
{
public:
    NiPoint3Interpolator();

    // 18
    std::uint8_t unk18[0x10];
    // 28
    NiPointer<NiPosData> interpData;
    // 30
    std::uint64_t unk30;
};
static_assert(0x38 == sizeof(NiPoint3Interpolator), "size passed to the deleting destructor");
