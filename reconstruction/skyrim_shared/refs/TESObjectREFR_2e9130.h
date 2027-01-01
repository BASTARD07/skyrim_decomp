// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; further sources through the included merged headers, which name them).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectCELL, bhkNiCollisionObject, bhkWorldObject, hkpWorldObject, hkpShape, hkpBvShape, hkpShapeContainer, hkpSingleShapeContainer, hkpPhantomCallbackShape, bhkRefObject, bhkSerializable, BGSWaterCollisionManager::BhkPlaceableWater, TESBoundObject: EXE_RTTI; partial views; the image spells the last one bhkPlaceableWater
// TESObjectREFR::Get3D2, TESObjectREFR::data, OBJ_REFR, objectReference, angle, location, TESObjectREFR::parentCell, TESObjectREFR::extraList, bhkNiCollisionObject::body, bhkRefObject::referencedObject, bhkShape, hkpShape::userData, TESFullName, InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, fullName, a_rhs, hkpWorldObject::collidable, hkpCdBody, hkpCdBody::shape, hkpCdBody::GetShape, hkpSingleShapeContainer::childShape, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSWaterCollisionManager::BGSWaterUpdateI, BGSWaterUpdateI::SetDisabled, BGSWaterUpdateI::Unlink: CRASHLOGGER_PDB(59818@2026.10.24)
// cinfo: GUESS(low)
// hkpBvShape::boundingVolumeShape, hkpBvShape::childShape: GUESS(low); as in the merged bshavok/hkpBvShape_b36b80.h
// TESObjectREFR::RemoveWaterObject, ExtraDataList::GetPlaceableWater, TESObjectCELL::placeableWaters, bhkWorldObject::GetCollidable, kPlaceableWaterType, g_waterNodeName31df330, a_disabled, unk08, unk10, unk18, unk030, unk68, unk90, Slot3B to Slot6F: GUESS(low)
// hkReferencedObject, TESForm, BaseFormComponent, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, ExtraDataListBase, BSTArray, NiNode, NiPoint3, NiAVObject, NiCollisionObject, NiObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bshavok/hkReferencedObject.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiAVObject.h"
#include "../extradata/ExtraDataListBase.h"
#include "../forms/TESForm.h"
#include "BSHandleRefObject.h"

class bhkShape;

class hkpShape : public hkReferencedObject
{
public:
    bhkShape*     userData;  // 10; the engine's wrapper of this shape
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

// Gives access to the parts of a shape.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
};

// Holds one shape.
class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    hkpShape* childShape;  // 08
};

// A shape with a second, simpler shape around it.
class hkpBvShape : public hkpShape
{
public:
    hkpShape*               boundingVolumeShape;  // 20
    hkpSingleShapeContainer childShape;           // 28
};
static_assert(offsetof(hkpBvShape, childShape) == 0x28, "hkpBvShape::childShape offset");

class hkpPhantomCallbackShape : public hkpShape
{
};

class BGSWaterCollisionManager
{
public:
    // Something in water that the game updates; all of them are in one list.
    class BGSWaterUpdateI
    {
    public:
        virtual ~BGSWaterUpdateI();

        void SetDisabled(bool a_disabled);  // callee at 0x525010
        void Unlink();                      // callee at 0x525040
    };

    // The water of one placed reference.
    class BhkPlaceableWater : public hkpPhantomCallbackShape, public BGSWaterUpdateI
    {
    };
};

// The part of a Havok object that takes part in collisions.
struct hkpCdBody
{
    const hkpShape* GetShape() const { return shape; }

    const hkpShape* shape;      // 00
    std::uint8_t    unk08[0x18];  // 08
};

class hkpWorldObject : public hkReferencedObject
{
public:
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    hkpCdBody     collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

// The engine's wrapper of a Havok object. Partial view: its own virtual functions are left out, as in the classes below.
class bhkRefObject : public NiObject
{
public:
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// A wrapper that can be saved.
class bhkSerializable : public bhkRefObject
{
public:
    void* cinfo;  // 18
};

// The wrapper of a body or phantom.
class bhkWorldObject : public bhkSerializable
{
public:
    // The collision data of the Havok object, or null without one.
    const hkpCdBody* GetCollidable() const { return referencedObject ? &static_cast<hkpWorldObject*>(referencedObject)->collidable : nullptr; }
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    std::uint64_t   unk18;  // 18
    bhkWorldObject* body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

// The kind of extra data that goes with a reference's water.
const ExtraDataType kPlaceableWaterType = static_cast<ExtraDataType>(0xB4);

class ExtraDataList : public ExtraDataListBase
{
public:
    BGSWaterCollisionManager::BhkPlaceableWater* GetPlaceableWater();  // callee at 0x173ee0
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                      // 00
    void InitializeDataComponent() override;      // 01
    void ClearDataComponent() override;           // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    BSFixedString fullName;  // 08
};

// A part of the world. Partial view.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    std::uint8_t                                                                  unk030[0xD8];     // 030
    BSTArray<BGSWaterCollisionManager::BhkPlaceableWater*, BSTArrayHeapAllocator> placeableWaters;  // 108
};
static_assert(offsetof(TESObjectCELL, placeableWaters) == 0x108, "TESObjectCELL::placeableWaters offset");

// The name of the child node that carries a reference's water collision.
extern const BSFixedString g_waterNodeName31df330;  // rva: 0x31df330

class TESBoundObject;

// What is placed, and where. As in the merged OBJ_REFR_2e1810.h, which does not go with the NiAVObject.h used here.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    void RemoveWaterObject();  // compared: 0x2e9130

    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint64_t  unk68;        // 68
    ExtraDataList  extraList;    // 70
    std::uint64_t  unk90[2];     // 90
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
