// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bshavok/bhkcollisionobject_h_unit_o2_variant.cpp:384
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_type, a_object, a_allowActivate: GUESS(low); the parameters of slot 2E, named after the motion type setter declared in the cited bhkcollisionobject_h_unit_o2_variant.cpp:384
// BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPED_OBJECT, kNone, kEditorTotal, kTotal, TESForm, TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, ObjectRefHandle, TESObjectARMA, TESModel, BGSTextureSet, NiNode, bhkWorldObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::~NiAVObject, parent, parentIndex, collisionObject, local, NiTransform, rotate, translate, scale, NiMatrix3, entry, NiPoint3, x, y, z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCollisionObject, NiCollisionObject::~NiCollisionObject, sceneObject, bhkCollisionObject, bhkCollisionObject::~bhkCollisionObject, bhkNiCollisionObject, bhkNiCollisionObject::~bhkNiCollisionObject, flags, Flag, kActive, body, bhkBlendCollisionObject, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the value of hkpMotion::MotionType
// Actor, Actor::GetShieldObjectSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedAnim::Function21aaa0, NiPoint3::operator=, bhkBlendCollisionObject::ActivateKeyframed, NiAVObject::GetBlendCollision, NiAVObject::ResetLocal, kFirstWeaponSlot, kLastWeaponSlot, RefPtr17ebe0, g_identityMatrix20ced98, g_zeroPoint331c458, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSTextureSet;
class NiNode;
class TESModel;
class TESObjectARMA;
class bhkWorldObject;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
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

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

extern const NiMatrix3 g_identityMatrix20ced98;  // data at 0x20ced98
extern const NiPoint3  g_zeroPoint331c458;       // data at 0x331c458

class NiAVObject;

class NiCollisionObject : public NiObject
{
public:
    ~NiCollisionObject() override;  // 00
    virtual void Unk_25();          // 25
    virtual void Unk_26();          // 26
    virtual void Unk_27();          // 27
    virtual void Unk_28();          // 28
    virtual void Unk_29();          // 29

    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

// The numbers the collision object takes for how a body moves.
enum class MotionType : std::int32_t
{
    kKeyframed = 4
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 0
    };

    ~bhkNiCollisionObject() override;                                                                // 00
    virtual void Unk_2A();                                                                           // 2A
    virtual void Unk_2B();                                                                           // 2B
    virtual void Unk_2C();                                                                           // 2C
    virtual void Unk_2D();                                                                           // 2D
    virtual void Unk_2E(MotionType a_type, NiAVObject* a_object, bool a_allowActivate);         // 2E

    std::uint16_t   flags;  // 18
    std::uint16_t   unk1A;  // 1A
    std::uint32_t   unk1C;  // 1C
    bhkWorldObject* body;   // 20
};
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

// The collision of an object with a body; it adds no members.
class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    ~bhkCollisionObject() override;                                                   // 00
    void Unk_26() override;                                                           // 26
    void Unk_2A() override;                                                           // 2A
    void Unk_2B() override;                                                           // 2B
    void Unk_2C() override;                                                           // 2C
    void Unk_2D() override;                                                           // 2D
    void Unk_2E(MotionType a_type, NiAVObject* a_object, bool a_allowActivate) override;  // 2E
};

// Partial view: its own members start at 0x28.
class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    // Switches the collision on, driven by the scene object.
    void ActivateKeyframed()
    {
        flags |= kActive;
        Unk_2E(MotionType::kKeyframed, nullptr, false);
    }
};

// Partial view: a scene object up to its local transform.
class NiAVObject : public NiObject
{
public:
    ~NiAVObject() override;  // 00

    // The object's collision when it is of the blending kind, else null.
    bhkBlendCollisionObject* GetBlendCollision() const
    {
        return collisionObject ? collisionObject->AsBhkBlendCollisionObject() : nullptr;
    }

    // Puts the object back on its parent's origin, unrotated.
    void ResetLocal()
    {
        local.translate = g_zeroPoint331c458;
        local.rotate = g_identityMatrix20ced98;
    }

    std::uint64_t                unk10[4];         // 10
    NiNode*                      parent;           // 30
    std::uint32_t                parentIndex;      // 38
    std::uint32_t                unk3C;            // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
    NiTransform                  local;            // 48
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the parts the handles need.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    // Index of the biped slot that holds the shield, or kNone.
    std::int32_t GetShieldObjectSlot();  // callee at 0x2e5ba0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

enum BIPED_OBJECT : std::int32_t
{
    kNone = -1,
    kEditorTotal = 32,
    kFirstWeaponSlot = kEditorTotal,
    kLastWeaponSlot = 39,
    kTotal = 42
};

struct BIPOBJECT
{
    TESForm*              item;           // 00
    TESObjectARMA*        addon;          // 08
    TESModel*             part;           // 10
    BGSTextureSet*        skinTexture;    // 18
    NiPointer<NiAVObject> partClone;      // 20
    std::uint64_t         unk28[7];       // 28
    void*                 weaponManager;  // 60
    std::uint64_t         unk68;          // 68
    void*                 unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

class BipedAnim
{
public:
    void Function21aaa0();  // compared: 0x21aaa0

    std::uint64_t   unk00;                    // 0000
    NiNode*         root;                     // 0008
    BIPOBJECT       objects[kTotal];          // 0010
    BIPOBJECT       bufferedObjects[kTotal];  // 13C0
    ObjectRefHandle actorRef;                 // 2770
    std::uint32_t   unk2774;                  // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
