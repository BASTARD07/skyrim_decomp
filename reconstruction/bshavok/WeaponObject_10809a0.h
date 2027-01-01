// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponObject: EXE_RTTI STANDIN; as in WeaponObject_107fba0.h. The collision layout below gives names to the fields that header leaves opaque.
// WeaponObject::Init: SYMBOLS(tesv-2013-map); via WeaponObject_107fba0.h.
// NiAVObject, bhkCollisionObject: SYMBOLS(tesv-2013-map) STANDIN; as in WeaponObject_107fba0.h. Only the slots and members needed here are modelled.
// bhkBlendCollisionObject: EXE_RTTI STANDIN; via NiAVObject_108d6c0.h. The fields at offsets 28 to 30 follow bhkBlendCollisionObject_108d430.h.
// bhkNiCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; via BhkNiCollisionObject.h. The intermediate scene collision base is folded in.
// GetRigidBody, sceneObject, flags, body, collisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via NiAVObject_1054aa0.h, BhkNiCollisionObject.h and NiAVObject.h.
// SetBody: CRASHLOGGER_PDB(59818@2026.10.24); via BhkNiCollisionObject.cpp.
// NiObject, NiPointer, NiRTTI, bhkRigidBody, BodyMotionType, CFilter, bhkWorldObject, GetHavokBody, kMotionDynamic, kMotionFixed, kMotionKeyframed, motion, type, GetRTTI, get: via bhkRigidBody.h, labelled there.
// AutoMemContext: from AutoMemContext.h, labelled there.
// SetSceneObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); slot 25 confirmed via bhkSPCollisionObject_109ee70.h.
// blendIn, blendOut, motionType, IsMovingMotion105a590, NiRTTI_bhkBlendCollisionObject, SetCollisionObject, TypeLink, parent, IsBlend, unk1A, unk10, unk40, data, Configure, kWeaponFlags: GUESS(low)
// a_filter, a_object, a_parent, a_collision, a_flag: GUESS(low); parameter names as in WeaponObject_107fba0.h.
// context, blend, saved, rigid, havok, link, a_body, a_value, keepAlive: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkRigidBody.h"

class bhkCollisionObject;
class NiAVObject : public NiObject
{
public:
    void SetCollisionObject(bhkCollisionObject* a_value);
    std::uint8_t unk10[0x30];
    NiPointer<bhkCollisionObject> collisionObject;
};

// NiObject.h supplies the name. The link to the base descriptor follows it.
struct TypeLink : NiRTTI
{
    const TypeLink* parent;
};

extern const TypeLink NiRTTI_bhkBlendCollisionObject;  // 0x33379f0
bool IsMovingMotion105a590(const BodyMotionType&);  // 0x105a590

class bhkNiCollisionObject : public NiObject
{
public:
    virtual void SetSceneObject(NiAVObject*);  // 25
    void SetBody(bhkWorldObject* a_body);            // 0x106af20

    NiAVObject* sceneObject;
    std::uint16_t flags;
    std::uint8_t unk1A[6];
    NiPointer<bhkWorldObject> body;
};

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody() const;  // 0x2fa190

    // Whether the source carries the blend parameters, including subclasses.
    bool IsBlend() const
    {
        for (auto link = static_cast<const TypeLink*>(GetRTTI()); link; link = link->parent) {
            if (link == &NiRTTI_bhkBlendCollisionObject) {
                return true;
            }
        }
        return false;
    }
};

// Keep the scene object's collision link and the reverse link in sync.
inline void NiAVObject::SetCollisionObject(bhkCollisionObject* a_value)
{
    collisionObject = a_value;
    if (collisionObject && collisionObject->sceneObject != this) {
        collisionObject->SetSceneObject(this);
    }
}

class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    float blendIn;
    float blendOut;
    BodyMotionType motionType;
    void* data;
    std::uint32_t unk40;
};

class WeaponObject : public bhkBlendCollisionObject
{
protected:
    static constexpr std::uint16_t kWeaponFlags = 0x61;

    void Init(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag);
    void Configure(bool, CFilter, NiAVObject*, NiAVObject*, bool);  // 0x107fd40
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "scene collision offset");
static_assert(offsetof(bhkBlendCollisionObject, blendIn) == 0x28, "blend offset");
static_assert(sizeof(WeaponObject) == 0x48, "weapon collision size");
