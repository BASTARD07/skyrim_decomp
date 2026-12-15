// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier, NiPSysModifier: EXE_RTTI
// BSPSysScaleModifier::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, ~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// scaleData, pad10: GUESS(low); the member is named after the merged unit BSPSysScaleModifier_1003860
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; that file was not opened for this unit, but the body has the same shape (decrement, then DeleteThis at zero). NiPointer::~NiPointer resembles the sibling bodies cited below (CC0-1.0), which were not opened; the body follows the merged unit gamebryo/niparticle/BSPSysScaleModifier_1003860.h and the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          pad0C;      // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        _ptr(nullptr)
    {
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        _ptr = a_rhs;
        if (old) {
            old->DecRefCount();
        }
        return *this;
    }

    T* _ptr;  // 0
};

class NiPSysModifier : public NiRefObject
{
public:
    ~NiPSysModifier() override;

    std::uint8_t pad10[0x20];  // 10
};

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    ~BSPSysScaleModifier() override;

    NiPointer<NiRefObject> scaleData;  // 30
};
static_assert(sizeof(BSPSysScaleModifier) == 0x38, "scale modifier size");
