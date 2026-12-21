// Source exposure: mixed (community declarations through ngdecl.py; the pinned image listing; a function size from the CrashLogger PDB, no names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's NiPointer assignment and NiRefObject release helpers have the shape of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=) and src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened, nothing was adapted from them.
// BSLightingShaderMaterialLODLandscape, BSLightingShaderMaterialBase, BSShaderMaterial, NiRefObject, NiSourceTexture, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSLightingShaderMaterialLODLandscape::ClearTextures, BSLightingShaderMaterialBase::ClearTextures, parentDiffuseTexture, parentNormalTexture, landscapeNoiseTexture, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial::unk08, BSLightingShaderMaterialBase::unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // The share is counted atomically.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // The release detects the last owner atomically.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the intrusive count is changed with interlocked operations.
    volatile long _refCount;  // 08
};

class NiSourceTexture : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            if (a_ptr != nullptr) {
                a_ptr->IncRefCount();
            }
            T* const old = _ptr;
            _ptr = a_ptr;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // 00

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "material header size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    virtual void ClearTextures();  // 09

    std::uint8_t unk38[0x68];  // 38
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "lighting material base size");

class BSLightingShaderMaterialLODLandscape : public BSLightingShaderMaterialBase
{
public:
    void ClearTextures() override;  // 09

    NiPointer<NiSourceTexture> parentDiffuseTexture;   // A0
    NiPointer<NiSourceTexture> parentNormalTexture;    // A8
    NiPointer<NiSourceTexture> landscapeNoiseTexture;  // B0
};
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, parentDiffuseTexture) == 0xA0, "parentDiffuseTexture offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, landscapeNoiseTexture) == 0xB0, "landscapeNoiseTexture offset");
