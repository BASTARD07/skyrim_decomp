// Source exposure: mixed (the pinned image listing; declarations in skyrim_shared/refs/BSPointerHandleLookup.h and unmapped/support/Owner21eab0_21eab0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, Callee20c650: declared and labelled in the included headers
// ShaderReferenceEffect_5de270, ReferenceEffect_5de270, Controller_5de270, ArrayAllocator_5de270, ArrayBase_5de270, AllocatorFunctorBase_5de270, AllocatorFunctor_5de270, Array_5de270, SoundHandle_5de270, ShaderTexture_5de270, ShaderNode_5de270, ShaderData_5de270, ModelHandle_5de270, DemandParams_5de270, AddonItem_5de270, AddonNode_5de270, AddonList_5de270, EffectData_5de270, PlayerNode_5de270, RefHeader_5de270, Ref_5de270, Tag0_5de270, Tag1_5de270, Tag3_5de270, g_player_5de270, RequestModel_5de270, and all members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "Owner21eab0_21eab0.h"

struct AddonItem_5de270
{
    std::uint64_t unk00;        // 00
    const char*   modelPath08;  // 08
};

struct AddonNode_5de270
{
    AddonItem_5de270* item00;  // 00
    AddonNode_5de270* next08;  // 08
};

struct AddonList_5de270
{
    inline const AddonNode_5de270* GetHead() const { return &head28; }

    std::uint8_t     unk00[0x28];  // 00
    AddonNode_5de270 head28;       // 28
};
static_assert(offsetof(AddonList_5de270, head28) == 0x28, "AddonList_5de270::head28 offset");

struct EffectData_5de270
{
    std::uint8_t      unk000[0x118];  // 000
    AddonList_5de270* addonList118;   // 118
};
static_assert(offsetof(EffectData_5de270, addonList118) == 0x118, "EffectData_5de270::addonList118 offset");

struct Controller_5de270
{
    virtual ~Controller_5de270();
    virtual void VSlot01(); virtual void VSlot02(); virtual void VSlot03(); virtual void VSlot04();
    virtual void VSlot05(); virtual void VSlot06(); virtual void VSlot07(); virtual void VSlot08();
    virtual void VSlot09(); virtual void VSlot0A(); virtual void VSlot0B(); virtual void VSlot0C();
    virtual EffectData_5de270* GetEffectData();  // +0x68 (slot 13)
    virtual void VSlot0E(); virtual void VSlot0F(); virtual void VSlot10(); virtual void VSlot11();
    virtual void VSlot12(); virtual void VSlot13(); virtual void VSlot14(); virtual void VSlot15();
    virtual void VSlot16(); virtual void VSlot17(); virtual void VSlot18(); virtual void VSlot19();
    virtual void VSlot1A(); virtual void VSlot1B();
    virtual bool GetAllowsEffect();  // +0xE0 (slot 28)
};

struct PlayerNode_5de270
{
    std::uint8_t unk00[0xF4];  // 00
    std::uint8_t flagsF4;      // F4
};
static_assert(offsetof(PlayerNode_5de270, flagsF4) == 0xF4, "PlayerNode_5de270::flagsF4 offset");

struct RefHeader_5de270
{
    virtual ~RefHeader_5de270();
    virtual void VSlot01(); virtual void VSlot02(); virtual void VSlot03(); virtual void VSlot04();
    virtual void VSlot05(); virtual void VSlot06(); virtual void VSlot07(); virtual void VSlot08();
    virtual void VSlot09(); virtual void VSlot0A(); virtual void VSlot0B(); virtual void VSlot0C();
    virtual void VSlot0D(); virtual void VSlot0E(); virtual void VSlot0F(); virtual void VSlot10();
    virtual void VSlot11(); virtual void VSlot12(); virtual void VSlot13(); virtual void VSlot14();
    virtual void VSlot15(); virtual void VSlot16(); virtual void VSlot17(); virtual void VSlot18();
    virtual void VSlot19(); virtual void VSlot1A(); virtual void VSlot1B(); virtual void VSlot1C();
    virtual void VSlot1D(); virtual void VSlot1E(); virtual void VSlot1F(); virtual void VSlot20();
    virtual void VSlot21(); virtual void VSlot22(); virtual void VSlot23(); virtual void VSlot24();
    virtual void VSlot25(); virtual void VSlot26(); virtual void VSlot27(); virtual void VSlot28();
    virtual void VSlot29(); virtual void VSlot2A(); virtual void VSlot2B(); virtual void VSlot2C();
    virtual void VSlot2D(); virtual void VSlot2E(); virtual void VSlot2F(); virtual void VSlot30();
    virtual void VSlot31(); virtual void VSlot32(); virtual void VSlot33(); virtual void VSlot34();
    virtual void VSlot35(); virtual void VSlot36(); virtual void VSlot37(); virtual void VSlot38();
    virtual void VSlot39(); virtual void VSlot3A(); virtual void VSlot3B(); virtual void VSlot3C();
    virtual void VSlot3D(); virtual void VSlot3E(); virtual void VSlot3F(); virtual void VSlot40();
    virtual void VSlot41(); virtual void VSlot42(); virtual void VSlot43(); virtual void VSlot44();
    virtual void VSlot45(); virtual void VSlot46(); virtual void VSlot47(); virtual void VSlot48();
    virtual void VSlot49(); virtual void VSlot4A(); virtual void VSlot4B(); virtual void VSlot4C();
    virtual void VSlot4D(); virtual void VSlot4E(); virtual void VSlot4F(); virtual void VSlot50();
    virtual void VSlot51(); virtual void VSlot52(); virtual void VSlot53(); virtual void VSlot54();
    virtual void VSlot55(); virtual void VSlot56(); virtual void VSlot57(); virtual void VSlot58();
    virtual void VSlot59(); virtual void VSlot5A(); virtual void VSlot5B(); virtual void VSlot5C();
    virtual void VSlot5D(); virtual void VSlot5E(); virtual void VSlot5F(); virtual void VSlot60();
    virtual void VSlot61(); virtual void VSlot62(); virtual void VSlot63(); virtual void VSlot64();
    virtual void VSlot65(); virtual void VSlot66(); virtual void VSlot67(); virtual void VSlot68();
    virtual void VSlot69(); virtual void VSlot6A(); virtual void VSlot6B(); virtual void VSlot6C();
    virtual void VSlot6D(); virtual void VSlot6E();
    virtual PlayerNode_5de270* Get3D(bool a_firstPerson);  // +0x378 (slot 111)

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(RefHeader_5de270) == 0x20, "RefHeader_5de270 size");

struct Ref_5de270 : RefHeader_5de270, BSHandleRefObject
{
};

struct ReferenceEffect_5de270
{
    explicit ReferenceEffect_5de270(Controller_5de270* a_controller);  // 0x5db020
    virtual ~ReferenceEffect_5de270();                                 // 0x5db120

    std::uint8_t                unk08[0x28];  // 08
    Controller_5de270*          controller30; // 30
    BSPointerHandle<Ref_5de270> target38;     // 38
    std::uint32_t               aimAt3C;      // 3C
    bool                        finished40;   // 40
    bool                        ownCtrl41;    // 41
};
static_assert(sizeof(ReferenceEffect_5de270) == 0x48, "ReferenceEffect_5de270 size");

struct AllocatorFunctorBase_5de270
{
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
    virtual bool Reallocate(
        std::uint32_t a_minNewSize,
        std::uint32_t a_frontCopy,
        std::uint32_t a_shift,
        std::uint32_t a_backCopy,
        std::uint32_t a_elemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocatorFunctorBase_5de270() {}
};

struct ArrayAllocator_5de270
{
    ArrayAllocator_5de270();   // 0xce0cb0
    ~ArrayAllocator_5de270();  // 0xce0f30

    inline void* QBuffer() const { return data00; }
    inline std::uint32_t QAllocSize() const { return capacity08; }

    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
};
static_assert(sizeof(ArrayAllocator_5de270) == 0x10, "ArrayAllocator_5de270 size");

struct AllocatorFunctor_5de270 : AllocatorFunctorBase_5de270
{
    explicit inline AllocatorFunctor_5de270(ArrayAllocator_5de270* a_storage) : storage08(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(
        std::uint32_t a_minNewSize,
        std::uint32_t a_frontCopy,
        std::uint32_t a_shift,
        std::uint32_t a_backCopy,
        std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    ArrayAllocator_5de270* storage08;  // 08
};
static_assert(sizeof(AllocatorFunctor_5de270) == 0x10, "AllocatorFunctor_5de270 size");

struct ArrayBase_5de270
{
    ArrayBase_5de270();  // 0xce0970

    std::uint32_t AddUninitialized(
        const AllocatorFunctorBase_5de270& a_functor,
        std::uint32_t                      a_capacity,
        std::uint32_t                      a_elemSize);  // 0xce0a20

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_5de270) == 0x04, "ArrayBase_5de270 size");

template <class T>
struct Array_5de270 : ArrayAllocator_5de270, ArrayBase_5de270
{
    inline Array_5de270() {}
    ~Array_5de270();

    inline void PushMoved(T&& a_item)
    {
        const std::uint32_t idx = AddUninitialized(
            AllocatorFunctor_5de270(this),
            QAllocSize(),
            sizeof(T));
        if (idx != 0xFFFFFFFFu) {
            T* const buf = static_cast<T*>(QBuffer());
            new (&buf[idx]) T(static_cast<T&&>(a_item));
        }
    }
};
static_assert(sizeof(Array_5de270<void*>) == 0x18, "Array_5de270 size");

struct SoundHandle_5de270
{
    inline SoundHandle_5de270() : soundID00(0xFFFFFFFFu), assumeSuccess04(false), state08(0) {}

    std::uint32_t soundID00;        // 00
    bool          assumeSuccess04;  // 04
    std::uint32_t state08;          // 08
};
static_assert(sizeof(SoundHandle_5de270) == 0x0C, "SoundHandle_5de270 size");

struct ShaderTexture_5de270 { void IncRefCount(); void DecRefCount(); };
struct ShaderNode_5de270 { void IncRefCount(); void DecRefCount(); };
struct ShaderData_5de270 { void IncRefCount(); void DecRefCount(); };

struct ModelHandle_5de270
{
    inline ModelHandle_5de270() : ptr00(nullptr) {}
    inline ModelHandle_5de270(ModelHandle_5de270&& a_other) : ptr00(a_other.ptr00) { a_other.ptr00 = nullptr; }
    inline ~ModelHandle_5de270() { Callee20c650(ptr00); }

    void* ptr00;  // 00
};
static_assert(sizeof(ModelHandle_5de270) == 0x08, "ModelHandle_5de270 size");

struct DemandParams_5de270
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    bool          unk08;  // 08
    bool          unk09;  // 09
    bool          unk0A;  // 0A
    bool          unk0B;  // 0B
};
static_assert(sizeof(DemandParams_5de270) == 0x0C, "DemandParams_5de270 size");

std::int32_t RequestModel_5de270(
    const char*                a_path,
    ModelHandle_5de270*        a_out,
    const DemandParams_5de270* a_params);  // 0xfc8fe0

struct Tag0_5de270;
struct Tag1_5de270;
struct Tag3_5de270;

extern Ref_5de270* g_player_5de270;  // 0x3230778

class ShaderReferenceEffect_5de270 : public ReferenceEffect_5de270
{
public:
    explicit ShaderReferenceEffect_5de270(Controller_5de270* a_controller);  // compared: 0x5de270
    ~ShaderReferenceEffect_5de270() override;

    Array_5de270<Tag0_5de270>        textureRequests048;         // 048
    Array_5de270<Tag1_5de270>        addonObjects060;            // 060
    Array_5de270<ModelHandle_5de270> modelHandles078;            // 078
    Array_5de270<Tag3_5de270>        particleShaders090;         // 090
    Array_5de270<Tag1_5de270>        extraList0A8;               // 0A8
    SoundHandle_5de270               soundHandle0C0;             // 0C0
    NiPointer<ShaderTexture_5de270>  particleShaderTexture0D0;   // 0D0
    NiPointer<ShaderTexture_5de270>  particlePaletteTexture0D8;  // 0D8
    NiPointer<ShaderTexture_5de270>  fillTexture0E0;             // 0E0
    NiPointer<ShaderTexture_5de270>  holesTexture0E8;            // 0E8
    NiPointer<ShaderTexture_5de270>  paletteTexture0F0;          // 0F0
    NiPointer<ShaderNode_5de270>     lastRootNode0F8;            // 0F8
    void*                            wornObject100;              // 100
    EffectData_5de270*               effectData108;              // 108
    void*                            effectShaderData110;        // 110
    NiPointer<ShaderData_5de270>     targetRoot118;              // 118
    float                            alphaTimer120;              // 120
    float                            addonAlpha124;              // 124
    float                            addonScale128;              // 128
    float                            effectShaderAge12C;         // 12C
    std::uint32_t                    flags130;                   // 130
    std::uint32_t                    pushCount134;               // 134
};
static_assert(offsetof(ShaderReferenceEffect_5de270, soundHandle0C0) == 0xC0, "soundHandle0C0 offset");
static_assert(offsetof(ShaderReferenceEffect_5de270, effectData108) == 0x108, "effectData108 offset");
static_assert(offsetof(ShaderReferenceEffect_5de270, flags130) == 0x130, "flags130 offset");
static_assert(sizeof(ShaderReferenceEffect_5de270) == 0x138, "ShaderReferenceEffect_5de270 size");
