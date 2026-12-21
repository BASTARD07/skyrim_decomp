// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderMaterialEye, BSLightingShaderMaterialEye::CopyMembers, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::CopyMembers, BSShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// EyeTextureObject, EyeTexturePtr, EyePoint3, IncRefCount, DecRefCount, DeleteThis, Create, fields, parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class EyeTextureObject
{
public:
    virtual ~EyeTextureObject();  // 00
    virtual void DeleteThis();    // 01

    void IncRefCount()
    {
        // Atomic reference count increment.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        const std::uint32_t count = static_cast<std::uint32_t>(
            // Atomic reference count decrement.
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: reference count updated via interlocked operations across threads.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t unk0C;              // 0C
};
static_assert(offsetof(EyeTextureObject, refCount) == 0x08, "EyeTextureObject::refCount offset");

struct EyeTexturePtr
{
    EyeTexturePtr& operator=(const EyeTexturePtr& a_rhs)
    {
        EyeTextureObject* old = ptr;
        EyeTextureObject* incoming = a_rhs.ptr;
        if (old != incoming) {
            if (incoming != nullptr) {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    EyeTextureObject* ptr;  // 00
};
static_assert(sizeof(EyeTexturePtr) == 0x08, "EyeTexturePtr size");

struct EyePoint3
{
    EyePoint3& operator=(const EyePoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(EyePoint3) == 0x0C, "EyePoint3 size");

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();                           // 00
    virtual BSShaderMaterial* Create();                    // 01
    virtual void CopyMembers(BSShaderMaterial* a_other);   // 02

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    void CopyMembers(BSShaderMaterial* a_other) override;  // callee at 0x15237e0

    std::uint8_t unk38[0x68];  // 38
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialEye : public BSLightingShaderMaterialBase
{
public:
    void CopyMembers(BSShaderMaterial* a_other) override;  // compared: 0x15252e0

    EyeTexturePtr envTexture;      // A0
    EyeTexturePtr envMaskTexture;  // A8
    EyePoint3 eyeCenterLeft;       // B0
    EyePoint3 eyeCenterRight;      // BC
    float maxConeOffset;           // C8
    std::uint32_t unkCC;           // CC
};
static_assert(offsetof(BSLightingShaderMaterialEye, envTexture) == 0xA0, "envTexture offset");
static_assert(offsetof(BSLightingShaderMaterialEye, envMaskTexture) == 0xA8, "envMaskTexture offset");
static_assert(offsetof(BSLightingShaderMaterialEye, eyeCenterLeft) == 0xB0, "eyeCenterLeft offset");
static_assert(offsetof(BSLightingShaderMaterialEye, eyeCenterRight) == 0xBC, "eyeCenterRight offset");
static_assert(offsetof(BSLightingShaderMaterialEye, maxConeOffset) == 0xC8, "maxConeOffset offset");
static_assert(sizeof(BSLightingShaderMaterialEye) == 0xD0, "BSLightingShaderMaterialEye size");
