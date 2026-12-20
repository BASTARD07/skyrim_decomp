// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// BSTempEffect, BSTempEffect::~BSTempEffect, BSTempEffect::GetRTTI, BSTempEffect::AsNode, BSTempEffect::AsSwitchNode, BSTempEffect::AsFadeNode, BSTempEffect::AsMultiBoundNode, BSTempEffect::AsGeometry, BSTempEffect::AsTriStrips, BSTempEffect::AsTriShape, BSTempEffect::AsSegmentedTriShape, BSTempEffect::AsSubIndexTriShape, BSTempEffect::AsDynamicTriShape, BSTempEffect::AsNiGeometry, BSTempEffect::AsNiTriBasedGeom, BSTempEffect::AsNiTriShape, BSTempEffect::AsParticlesGeom, BSTempEffect::AsLinesGeom, BSTempEffect::AsBhkNiCollisionObject, BSTempEffect::AsBhkBlendCollisionObject, BSTempEffect::AsBhkAttachmentCollisionObject, BSTempEffect::AsBhkRigidBody, BSTempEffect::AsBhkLimitedHingeConstraint, BSTempEffect::Initialize, BSTempEffect::Attach, BSTempEffect::Detach, BSTempEffect::Update, BSTempEffect::Get3D, BSTempEffect::GetManagerHandlesSaveLoad, BSTempEffect::GetClearWhenCellIsUnloaded, BSTempEffect::GetType, BSTempEffect::SaveGame, BSTempEffect::LoadGame, BSTempEffect::FinishLoadGame, BSTempEffect::IsInterfaceEffect, BSTempEffect::SetInterfaceEffect, BSTempEffect::GetStackable, BSTempEffect::GetStackableMatch, BSTempEffect::Push, BSTempEffect::Pop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, BGSSaveGameBuffer, BGSLoadGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10: GUESS(low)
// NiPointer, TempEffectArray4a9be0, g_tempEffectArray4a9be0, Function203b80, unk28, TEMP_EFFECT_TYPE, RefCountView4a9be0: GUESS(low); global array, element key and erase callee read from listing
// BSTempEffect::Function4a9be0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "declarations/NiObject.h"

class NiAVObject;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class BSTempEffect;

enum class TEMP_EFFECT_TYPE : std::uint32_t
{
    kDefault = 0
};

struct RefCountView4a9be0
{
    void* vtbl;                  // 00
    volatile long refCount;      // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_ptr)
    {
        T* old = _ptr;
        if (old != a_ptr) {
            // Atomic reference count increment for shared ownership.
            _InterlockedIncrement(&reinterpret_cast<RefCountView4a9be0*>(a_ptr)->refCount);
            _ptr = a_ptr;
            if (old) {
                // Atomic reference count decrement for shared ownership.
                if (_InterlockedDecrement(&reinterpret_cast<RefCountView4a9be0*>(old)->refCount) == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* _ptr; // 00
};

struct TempEffectArray4a9be0
{
    BSTempEffect** data;      // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t size;       // 10
    std::uint32_t unk14;      // 14

    void Function203b80(std::uint32_t a_index, std::uint32_t a_arg2);
};
static_assert(sizeof(TempEffectArray4a9be0) == 0x18, "temp effect array size");

extern TempEffectArray4a9be0 g_tempEffectArray4a9be0;

class BSTempEffect : public NiObject
{
public:
    virtual ~BSTempEffect() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual NiNode* AsNode() ;  // 03
    virtual NiSwitchNode* AsSwitchNode() ;  // 04
    virtual BSFadeNode* AsFadeNode() ;  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode() ;  // 06
    virtual BSGeometry* AsGeometry() ;  // 07
    virtual NiTriStrips* AsTriStrips() ;  // 08
    virtual BSTriShape* AsTriShape() ;  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape() ;  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape() ;  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape() ;  // 0C
    virtual NiGeometry* AsNiGeometry() ;  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom() ;  // 0E
    virtual NiTriShape* AsNiTriShape() ;  // 0F
    virtual NiParticles* AsParticlesGeom() ;  // 10
    virtual BSLines* AsLinesGeom() ;  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject() ;  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject() ;  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject() ;  // 14
    virtual bhkRigidBody* AsBhkRigidBody() ;  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint() ;  // 16
    virtual void Initialize();  // 25
    virtual void Attach();  // 26
    virtual void Detach();  // 27
    virtual bool Update(float a_arg1);  // 28
    virtual NiAVObject* Get3D() const;  // 29
    virtual bool GetManagerHandlesSaveLoad() const;  // 2A
    virtual bool GetClearWhenCellIsUnloaded() const;  // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;  // 2C
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 2D
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 2E
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 2F
    virtual bool IsInterfaceEffect() const;  // 30
    virtual void SetInterfaceEffect(bool a_set);  // 31
    virtual bool GetStackable() const;  // 32
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void Push();  // 34
    virtual void Pop();  // 35
    static bool Function4a9be0(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id);  // compared: 0x4a9be0

    std::uint8_t unknown10[0x18];  // 10
    std::uint32_t unk28;           // 28
    std::uint32_t unknown2C;       // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");
