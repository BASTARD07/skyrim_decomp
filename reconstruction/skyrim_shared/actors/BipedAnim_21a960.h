// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item, TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, Actor, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiAVObject, NiNode, BSFixedString, BSFixedString::_data, FixedStrings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiAVObject::parent, NiNode::DetachChild2, FixedStrings::GetSingleton, FixedStrings::backpack, FormType, ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BipedAnim::Function218000, BipedAnim::kSlotCount, g_partsLocked31df320: GUESS(low); as in skyrim_shared/actors/BipedAnim_2184d0.h
// BipedAnim::RemoveBipedWeapon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c03e0.cpp:701
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:137733 (an older version; read after drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 resembles TESForm::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BipedAnim::kNoSlot, TESForm::AsActor, RefrPointer, a_slot, GetBoneFromName::a_object, Function218000::a_object, a_flag3, a_flag4, GetBoneFromName::a_name, GetBoneFromName::a_flag, refCount, unk08, unk0004, unk000, unk1B, unk1C, unk2774: GUESS(low)
// NiNode::a_child: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter of DetachChild2
// Slot01 to Slot37 of NiAVObject and NiNode: GUESS(low); virtual slots that are not used here
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class NiNode;

struct BSFixedString
{
    const char* _data;  // 00
};

// Partial view: the shared table of node names, up to the one used here.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x200];  // 000
    BSFixedString backpack;       // 200
};
static_assert(offsetof(FixedStrings, backpack) == 0x200, "FixedStrings::backpack offset");

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class Actor;

// Partial view.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    // This form as an actor, or null when it is something else.
    Actor* AsActor();

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
};

inline Actor* TESForm::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Partial view up to the parent node.
class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();

    static NiAVObject* GetBoneFromName(NiAVObject* a_object, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0

    std::uint8_t unk08[0x28];  // 08
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

// Partial view: only the slot that takes a child out.
class NiNode : public NiAVObject
{
public:
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

// One slot of a biped. Partial view: only the item is named.
struct BIPOBJECT
{
    TESForm*      item;       // 00
    std::uint64_t unk08[14];  // 08
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

extern bool g_partsLocked31df320;  // data at 0x31df320; set while the parts may not be changed

class BipedAnim
{
public:
    static constexpr std::int32_t kSlotCount = 42;
    static constexpr std::int32_t kNoSlot = -1;

    void RemoveBipedWeapon(std::int32_t a_slot);                                // compared: 0x21a960
    void Function218000(BIPOBJECT* a_object, bool a_flag3, bool a_flag4);  // callee at 0x218000

    std::uint32_t   refCount;                     // 0000
    std::uint32_t   unk0004;                      // 0004
    NiNode*         root;                         // 0008
    BIPOBJECT       objects[kSlotCount];          // 0010
    BIPOBJECT       bufferedObjects[kSlotCount];  // 13C0
    ObjectRefHandle actorRef;                     // 2770
    std::uint32_t   unk2774;                      // 2774
};
static_assert(offsetof(BipedAnim, bufferedObjects) == 0x13C0, "BipedAnim::bufferedObjects offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
