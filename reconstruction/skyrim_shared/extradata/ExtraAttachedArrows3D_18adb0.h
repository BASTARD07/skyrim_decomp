// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c21f0.cpp:249
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:2485 (NiAVObject::SetScale)
// Adapted bodies: ExtraAttachedArrows3D::DataItem::FinishLoadGame and NiAVObject::SetScale from the cited siblings (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAttachedArrows3D, DataItem, arrow3D, timeStamp, source: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DataItem::FinishLoadGame, DataItem::Clear, NiAVObject::Clone, TESObjectREFR::DetachAddonNodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged units and CrashLogger name the last one after another use
// NiObject, NiObjectNET, NiAVObject, NiNode, NiCollisionObject, GetRTTI, AsNode, AttachChild, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, sceneObject, a_child, a_firstAvail, a_object, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MarkCollisionObjectsSyncOnUpdateRecursive, UpdateObjectUpwards, BSFadeNode::HasAddonMarkerFlag, BSFadeNode::GetFilteredRigidBodyAtIndex: CRASHLOGGER_PDB(59818@2026.10.24); the last one gives a collision object, whose scene object is read here
// BSModelDB, DBTraits, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess, Demand, BSResource, ErrorCode, a_modelPath, a_modelOut, a_args, NiUpdateData, time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectile, BSFadeNode, bhkCollisionObject, bhkNiCollisionObject, TESObjectREFR: STANDIN EXE_RTTI; partial views, bases that are not used are left out
// NiAVObject::SetScale: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetTickCount: OBSERVED; Windows timer import
// Slot04 to Slot34, unk2C, unk3C, a_sync, a_forced, a_node, a_index, a_skipFirst, a_skipSecond, a_skipThird, a_root, a_scale, now, index, rotate, translate, scale, model, clone, collision, node, updateData: GUESS(low)
// bhkNiCollisionObject::flags, body: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// DetachCollision404ff0: GUESS(low); as in the merged gamebryo/nimain/NiAVObject_404ff0.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class NiAVObject;
class NiExtraData;
class NiNode;
class NiRTTI;
class NiTimeController;

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// What an update of the scene is given: the time and the kind of update.
class NiUpdateData
{
public:
    // Starts at time zero without flags.
    NiUpdateData() : time(0.0f), flags(0) {}

    float         time;   // 0
    std::uint32_t flags;  // 4
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

// Partial view: the slots that this unit does not use are named by number.
class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24();

};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// What ties a scene object to its body in the physics world. Partial view: its own slots are left out.
class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject::sceneObject offset");

class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00

    const char*       name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// Partial view: the slots are named by number, and the members after fadeAmount are left out.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();

    // A scale is never negative.
    void SetScale(float a_scale) { local.scale = std::fabs(a_scale); }

    NiAVObject* Clone();                                    // callee at 0xedc850
    void        UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930
    static bool MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool a_sync, bool a_forced);  // callee at 0x104ca70

    NiNode*                      parent;           // 030
    std::uint32_t                parentIndex;      // 038
    std::uint32_t                unk3C;            // 03C
    NiPointer<NiCollisionObject> collisionObject;  // 040
    NiTransform                  local;            // 048
    NiTransform                  world;            // 07C
    NiTransform                  previousWorld;    // 0B0
    NiBound                      worldBound;       // 0E4
    std::uint32_t                flags;            // 0F4
    std::uintptr_t               userData;         // 0F8; a loaded arrow keeps the number of its body part here
    float                        fadeAmount;       // 100
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, userData) == 0xF8, "NiAVObject::userData offset");

// Partial view: the later slots and the children are left out.
class NiNode : public NiAVObject
{
public:
    ~NiNode() override;  // 00
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    std::uint64_t flags;  // 18
    NiObject*     body;   // 20
};

class bhkCollisionObject : public bhkNiCollisionObject
{
};

class BSFadeNode : public NiNode
{
public:
    static bool HasAddonMarkerFlag(NiNode* a_node);  // callee at 0x2e63b0; a member function in its own unit, but here the node is only an NiNode
    // The collision object with this number among those below the node.
    bhkCollisionObject* GetFilteredRigidBodyAtIndex(std::uint32_t a_index, bool a_skipFirst, bool a_skipSecond, bool a_skipThird);  // callee at 0x223d90
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    static void DetachAddonNodes(NiNode* a_node);  // callee at 0x2e6190
};

void DetachCollision404ff0(NiAVObject* a_object);  // callee at 0x404ff0

namespace BSResource
{
    enum class ErrorCode;
}

namespace BSModelDB
{
    struct DBTraits
    {
        // How a model is to be loaded.
        struct ArgsType
        {
            std::uint32_t LODmult{ 0 };         // 0
            std::uint32_t texLoadLevel{ 3 };    // 4
            bool          unk8{ true };         // 8
            bool          unk9{ false };        // 9
            bool          unkA{ true };         // A
            bool          postProcess{ true };  // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "BSModelDB::DBTraits::ArgsType size");
    };

    BSResource::ErrorCode Demand(const char* a_modelPath, NiPointer<NiNode>& a_modelOut, const DBTraits::ArgsType& a_args);  // callee at 0xfc92c0; its own unit has a fourth parameter, which is not passed here
}

// The bases up to the model; the later ones and the data are left out.
class BGSProjectile :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public TESModel         // 40
{
};

class ExtraAttachedArrows3D
{
public:
    // One arrow that sticks in a reference.
    struct DataItem
    {
        void FinishLoadGame(BSFadeNode* a_root);  // compared: 0x18adb0
        void Clear();                             // callee at 0x18ff30

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");
};
