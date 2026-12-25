// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling body cited below; layouts and calls follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_1_f4.cpp:256
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmartPointer::BSTSmartPointer and BSTSmartPointer::~BSTSmartPointer as they stand in the first sibling file above (CC0-1.0)
// BipedAnim::RemoveBipedTorch, ShadowSceneNode::FindAndCullLight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::weaponManager, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::AsNode, NiNode, NiLight, BSLight, ShadowSceneNode, TESObjectREFR, TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, PlayerCharacter, TESObjectARMA, TESModel, BGSTextureSet, WeaponAnimationGraphManagerHolder, ObjectRefHandle, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetShieldObjectSlot, PlayerCharacter::Is1stPersonBiped: CRASHLOGGER_PDB(59818@2026.10.24); it lists the first under Actor
// BipedAnim::RefreshPart, rebuild, owner, BipedAnim::refCount, kBipedSlotCount, g_bipedRefreshBlocked31df320: GUESS(low); as in the merged unit skyrim_shared/actors/BipedAnim_217dd0.h
// TESObjectREFR::Function2e7570, PlayerCharacter::Function755000, a_light, Function21fcf0: GUESS(low); as in the merged units TESObjectREFR_2e7570.h, PlayerCharacter_755000.h and unmapped/support/FreeFunction_21fcf0.h
// g_shadowSceneNode20d68b0, g_player3230778, g_playerHandle3230774: GUESS(low); as in the merged units skyrim/magic/ActorMagicCaster_5c19f0.h, bsscript/Actor_a02de0.h and skyrim_shared/saveload/BGSSaveLoadManager_6231f0.h
// kHandToHandMelee: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BipedObjects.h
// a_useShieldSlot, a_node, a_flag1, a_flag2, a_anim, a_object, ptr, ReferencePtr, kNoSlot, Slot01, Slot02: GUESS(low)
// BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::unk68, BIPOBJECT::unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk04, unk1B, unk1C, unk2774: GUESS(low); regions no code here reads
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSTextureSet;
class BSLight;
class NiLight;
class NiNode;
class TESModel;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;

class NiAVObject
{
public:
    virtual ~NiAVObject();     // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03
};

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

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::int32_t GetShieldObjectSlot();              // compared callee: 0x2e5ba0
    void         Function2e7570(NiLight* a_light);  // compared callee: 0x2e7570
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct BIPOBJECT
{
    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiAVObject*                        partClone;      // 20
    std::uint64_t                      unk28;          // 28
    std::uint64_t                      unk30;          // 30
    std::uint64_t                      unk38;          // 38
    std::uint64_t                      unk40;          // 40
    std::uint64_t                      unk48;          // 48
    std::uint64_t                      unk50;          // 50
    std::uint64_t                      unk58;          // 58
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60
    std::uint64_t                      unk68;          // 68
    std::uint64_t                      unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::int32_t kBipedSlotCount = 42;

class BipedAnim
{
public:
    void RemoveBipedTorch(bool a_useShieldSlot);                         // compared: 0x21b5a0
    void RefreshPart(BIPOBJECT& a_object, bool rebuild, void* owner);  // callee at 0x218000

    long            refCount;                          // 0000
    std::uint32_t   unk04;                             // 0004
    NiNode*         root;                              // 0008
    BIPOBJECT       objects[kBipedSlotCount];          // 0010
    BIPOBJECT       bufferedObjects[kBipedSlotCount];  // 13C0
    ObjectRefHandle actorRef;                          // 2770
    std::uint32_t   unk2774;                           // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// Drops one reference and destroys the object with the last one; accepts null.
void Function21fcf0(BipedAnim* a_object);  // compared callee: 0x21fcf0

// Holds one reference to an object that counts its own references.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference of its own.
    explicit BSTSmartPointer(T* a_object) :
        ptr(a_object)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    // Gives the reference back.
    ~BSTSmartPointer();

    T* ptr;  // 00
};

// A body goes through its own release function, which accepts null.
template <>
inline BSTSmartPointer<BipedAnim>::~BSTSmartPointer()
{
    Function21fcf0(ptr);
}

class ShadowSceneNode
{
public:
    void FindAndCullLight(NiNode* a_node, bool a_flag1, bool a_flag2);  // callee at 0x1510070
};

class PlayerCharacter
{
public:
    bool Is1stPersonBiped(const BSTSmartPointer<BipedAnim>& a_anim);  // compared callee: 0x748cf0
    void Function755000(BSLight* a_light, bool a_firstPerson);          // compared callee: 0x755000
};

extern ShadowSceneNode*      g_shadowSceneNode20d68b0;        // data at 0x20d68b0
extern PlayerCharacter*      g_player3230778;                 // data at 0x3230778
extern const ObjectRefHandle g_playerHandle3230774;           // data at 0x3230774
extern bool                  g_bipedRefreshBlocked31df320;  // data at 0x31df320
