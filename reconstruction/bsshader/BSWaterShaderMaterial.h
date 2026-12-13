// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG and meh321/AddressLibraryDatabase, additional names from CrashLogger PDB; retains existing GetDefault and GetType reconstructions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports short helpers as similar to upstream bodies: NiRefObject::IncRefCount resembles momusdigital/fnv_decomp@2b07cb3 src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b src/bsshader/bsshaderpplightingproperty.cpp:2424 (CC0-1.0); NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:29 (MIT); NiPointer::~NiPointer resembles momusdigital/fnv_decomp@2b07cb3 src/fallout/ai/movement/actormover.cpp:794 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b src/bssystem/archive.cpp:2513 (CC0-1.0); NiPointer::operator= resembles momusdigital/fnv_decomp@2b07cb3 src/bsshader/particleshaderproperty.cpp:110 (CC0-1.0), momusdigital/fnv_decomp@2b07cb3 src/bsmenu/tilerect_ob1_variant.cpp:45 (CC0-1.0), and momusdigital/f3_decomp@f5bac1b src/bsshader/mtrenderingsystem_o2_variant.cpp:139 (CC0-1.0); none of those upstream files were opened while drafting, and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/fallout/ai/movement/actormover.cpp:794 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsshader/particleshaderproperty.cpp:110 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/tilerect_ob1_variant.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/mtrenderingsystem_o2_variant.cpp:139 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Base form: local stand-ins (BSShaderMaterial, NiRefObject, NiSourceTexture, NiPointer, NiPoint3, NiPlane have no shared header).
// BSWaterShaderMaterial: EXE_RTTI
// BSWaterShaderMaterial::~BSWaterShaderMaterial, BSWaterShaderMaterial::CopyMembers, BSWaterShaderMaterial::DoIsCopy, BSWaterShaderMaterial::ComputeCRC32, BSWaterShaderMaterial::GetDefault, BSWaterShaderMaterial::staticReflectionTexture, BSWaterShaderMaterial::normalTexture1, BSWaterShaderMaterial::normalTexture2, BSWaterShaderMaterial::normalTexture3, BSWaterShaderMaterial::normalTexture4, BSWaterShaderMaterial::deepWaterColor, BSWaterShaderMaterial::reflectionColor, BSWaterShaderMaterial::depthProperties, BSWaterShaderMaterial::plane, BSWaterShaderMaterial::unk150, BSWaterShaderMaterial::flowmapScale, BSWaterShaderMaterial::aboveWaterFogDistFar, BSWaterShaderMaterial::unk15C, BSWaterShaderMaterial::unk160, BSWaterShaderMaterial::underwaterFogDistFar, BSWaterShaderMaterial::unk168, BSWaterShaderMaterial::underwaterFogAmount, BSWaterShaderMaterial::fresnelAmount, BSWaterShaderMaterial::unk174, BSWaterShaderMaterial::unk178, BSWaterShaderMaterial::unk17C, BSWaterShaderMaterial::unk17D, BSWaterShaderMaterial::unk17E, BSWaterShaderMaterial::unk17F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWaterShaderMaterial::GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSShaderMaterial, BSShaderMaterial::Create, BSShaderMaterial::CopyMembers, BSShaderMaterial::DoIsCopy, BSShaderMaterial::ComputeCRC32, BSShaderMaterial::GetFeature, BSShaderMaterial::GetType, NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount, NiSourceTexture, NiPointer, NiPointer::_ptr, NiPoint3, NiPlane::normal, NiPlane::constant: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWaterShaderMaterial::BSWaterShaderMaterial, NiPlane: CRASHLOGGER_PDB(59818@2026.10.24); C++ constructor matching ctor in the CrashLogger PDB; NiPlane is a local stand-in
// WaterVector4, shallowWaterColorAndSparkle, params090, params0A0, params0B0, params0C0, params0D0, params0E0, scroll100, scroll110, uvScaleVec, amplitudeVec, baseStorage, GetDefaultMaterial, g_BSWaterShaderMaterialDefault, CRC32Bytes_ce2510: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void CRC32Bytes_ce2510(std::uint32_t* a_out, const void* a_data, std::uint32_t a_size);

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiPlane
{
public:
    NiPlane();

    NiPoint3 normal;  // 00
    float constant;   // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct WaterVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C

    WaterVector4()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
        , w(0.0f)
    {
    }

    bool operator==(const WaterVector4& a_rhs) const;
};
static_assert(sizeof(WaterVector4) == 0x10, "WaterVector4 size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Atomic increment maintains shared reference count.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Atomic decrement releases shared reference count and deletes on last reference.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: required by MSVC interlocked reference-count intrinsics on shared objects.
    volatile long _refCount;  // 08
};

class NiSourceTexture : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer()
        : _ptr(nullptr)
    {
    }

    ~NiPointer()
    {
        if (_ptr != nullptr) {
            _ptr->DecRefCount();
        }
    }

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

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = _ptr;
        T* const incoming = a_rhs._ptr;
        if (old != incoming) {
            if (incoming != nullptr) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiSourceTexture>) == 0x8, "NiPointer size");

class BSShaderMaterial
{
public:
    BSShaderMaterial();
    virtual ~BSShaderMaterial();                                    // 00
    virtual BSShaderMaterial* Create();                             // 01
    virtual void CopyMembers(BSShaderMaterial* a_other);            // 02
    virtual bool DoIsCopy(BSShaderMaterial* a_other);               // 03
    virtual std::uint32_t ComputeCRC32(std::uint32_t a_seed);       // 04
    virtual BSShaderMaterial* GetDefaultMaterial();                 // 05
    virtual std::uint32_t GetFeature() const;                       // 06
    virtual std::uint32_t GetType() const;                          // 07

    std::uint8_t baseStorage[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSWaterShaderMaterial : public BSShaderMaterial
{
public:
    BSWaterShaderMaterial();                                        // compared: 0x155a3a0
    ~BSWaterShaderMaterial() override;                              // compared: 0x155a4e0  // slot 00
    void CopyMembers(BSShaderMaterial* a_other) override;           // compared: 0x155a660  // slot 02
    bool DoIsCopy(BSShaderMaterial* a_other) override;              // compared: 0x155a910  // slot 03
    std::uint32_t ComputeCRC32(std::uint32_t a_seed) override;      // compared: 0x155ac20  // slot 04
    // Kept static to preserve the accepted symbol for 0x155ae20 (vtable slot 05 is held on BSShaderMaterial).
    static BSWaterShaderMaterial* GetDefault();                     // compared: 0x155ae20
    std::uint32_t GetType() const override;                         // compared: 0x155af30  // slot 07

    NiPointer<NiSourceTexture> staticReflectionTexture;  // 038
    NiPointer<NiSourceTexture> normalTexture1;           // 040
    NiPointer<NiSourceTexture> normalTexture2;           // 048
    NiPointer<NiSourceTexture> normalTexture3;           // 050
    NiPointer<NiSourceTexture> normalTexture4;           // 058
    WaterVector4 shallowWaterColorAndSparkle;            // 060
    WaterVector4 deepWaterColor;                         // 070
    WaterVector4 reflectionColor;                        // 080
    WaterVector4 params090;                              // 090
    WaterVector4 params0A0;                              // 0A0
    WaterVector4 params0B0;                              // 0B0
    WaterVector4 params0C0;                              // 0C0
    WaterVector4 params0D0;                              // 0D0
    WaterVector4 params0E0;                              // 0E0
    WaterVector4 depthProperties;                        // 0F0
    WaterVector4 scroll100;                              // 100
    WaterVector4 scroll110;                              // 110
    WaterVector4 uvScaleVec;                             // 120
    WaterVector4 amplitudeVec;                           // 130
    NiPlane plane;                                       // 140
    float unk150;                                        // 150
    float flowmapScale;                                  // 154
    float aboveWaterFogDistFar;                          // 158
    float unk15C;                                        // 15C
    float unk160;                                        // 160
    float underwaterFogDistFar;                          // 164
    float unk168;                                        // 168
    float underwaterFogAmount;                           // 16C
    float fresnelAmount;                                 // 170
    std::uint32_t unk174;                                // 174
    std::uint32_t unk178;                                // 178
    std::uint8_t unk17C;                                 // 17C
    std::uint8_t unk17D;                                 // 17D
    std::uint8_t unk17E;                                 // 17E
    std::uint8_t unk17F;                                 // 17F
};
static_assert(offsetof(BSWaterShaderMaterial, staticReflectionTexture) == 0x38, "staticReflectionTexture offset");
static_assert(offsetof(BSWaterShaderMaterial, shallowWaterColorAndSparkle) == 0x60, "shallowWaterColorAndSparkle offset");
static_assert(offsetof(BSWaterShaderMaterial, plane) == 0x140, "plane offset");
static_assert(offsetof(BSWaterShaderMaterial, unk174) == 0x174, "unk174 offset");
static_assert(offsetof(BSWaterShaderMaterial, unk17C) == 0x17C, "unk17C offset");
static_assert(sizeof(BSWaterShaderMaterial) == 0x180, "BSWaterShaderMaterial size");

extern BSWaterShaderMaterial* g_BSWaterShaderMaterialDefault;
