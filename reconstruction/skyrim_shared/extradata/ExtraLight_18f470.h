// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLight, ExtraLight::~ExtraLight, ExtraLight::lightData, REFR_LIGHT, REFR_LIGHT::light, REFR_LIGHT::wantDimmer, REFR_LIGHT::pad0C, NiLight, BSExtraData, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, ::pad0C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:12463 resembles ExtraLight::~ExtraLight (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t pad0C;         // 0C
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiLight : public NiRefObject
{
};

struct REFR_LIGHT
{
    NiPointer<NiLight> light;  // 00
    float wantDimmer;          // 08
    std::uint32_t pad0C;       // 0C
};
static_assert(sizeof(REFR_LIGHT) == 0x10, "REFR_LIGHT size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraLight : public BSExtraData
{
public:
    ExtraLight();
    // The light data is owned here.
    ~ExtraLight() override { delete lightData; }

    REFR_LIGHT* lightData;  // 10
};
static_assert(sizeof(ExtraLight) == 0x18, "ExtraLight size");
