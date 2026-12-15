// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreadTransfInterpolator, BSTreadTransfInterpolator::~BSTreadTransfInterpolator: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator, NiInterpolator::~NiInterpolator, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpolator::unk10, BSTreadTransfInterpolator::TreadTransf, TreadTransf::~TreadTransf, ::unk00, BSTreadTransfInterpolator::treadTransforms, ::unk20, ::data, NiRefObject::m_uiRefCount, ::pad0C: GUESS(low); the array of 0x48-byte entries freed with array delete and the reference released are read from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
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

class NiInterpolator : public NiRefObject
{
public:
    ~NiInterpolator() override;  // out of line

    std::uint64_t unk10;  // 10
};

class BSTreadTransfInterpolator : public NiInterpolator
{
public:
    class TreadTransf
    {
    public:
        ~TreadTransf();  // out of line

        std::uint8_t unk00[0x48];  // 00
    };

    ~BSTreadTransfInterpolator() override;

    TreadTransf* treadTransforms;  // 18
    std::uint8_t unk20[0x10];      // 20
    NiPointer<NiRefObject> data;   // 30
};
static_assert(sizeof(BSTreadTransfInterpolator) == 0x38, "BSTreadTransfInterpolator size");
