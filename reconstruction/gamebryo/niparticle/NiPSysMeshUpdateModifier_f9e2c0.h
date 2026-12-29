// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the listing and cited declarations; the declaration shape follows accepted 0xfa2290
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier, NiPSysModifier, NiTArray, NiTNewInterface, NiAVObject: EXE_RTTI
// NiPSysMeshUpdateModifier::~NiPSysMeshUpdateModifier: GUESS(low); scalar counterpart of the named deleting destructor
// NiPSysModifier::~NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::~NiTArray, NiTArray::base, NiTArray::maxSize, NiTArray::size, NiTArray::eSize, NiTArray::growBy: GUESS(low)
// NiPSysModifier::unk08, NiPSysMeshUpdateModifier::meshes: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiPointer.h"

class NiAVObject : public NiRefObject
{
};

template <class T>
class NiTNewInterface
{
};

template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray() { delete[] base; }

    T* base;                // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t eSize;    // 14
    std::uint16_t growBy;   // 16
};

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysMeshUpdateModifier : public NiPSysModifier
{
public:
    NiPSysMeshUpdateModifier();

    NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>> meshes;  // 30
};
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "NiPSysMeshUpdateModifier size");
