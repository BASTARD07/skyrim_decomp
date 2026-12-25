// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: written from the listing before the sister function was opened, then named after it and compared with it; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MissileProjectile::MakeClutter corresponds to the sister body cited below, which also removes the body from the world first and sets a new system group; the filter helpers come from the included shared header bshavok/bhkRigidBody.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_4_f4.cpp:421
// Get3D2, GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCollisionObject, GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody, bhkWorldObject, bhkWorld, CFilter, GetCollisionFilter, SetCollisionFilter, MoveToWorld: from bshavok/bhkRigidBody.h, labelled there
// MakeClutter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kClutter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLayerMask, a_body, collision, filter, world: GUESS(low)
// Projectile, MissileProjectile, ArrowProjectile: STANDIN EXE_RTTI; partial views; that MissileProjectile owns the function follows the sibling function and the CrashLogger names of the functions around it
// TESForm, TESObjectREFR, IAnimationGraphManagerHolder, BSHandleRefObject, NiObjectNET, NiAVObject: STANDIN EXE_RTTI; partial views with their full base lists, the same as in skyrim_shared/actors/Actor_675110.h, which cannot be included beside bshavok/bhkRigidBody.h because each brings its own NiPointer
// TESObjectCELL, TESFullName, bhkCollisionObject, bhkNiCollisionObject, NiCollisionObject: STANDIN EXE_RTTI; partial views
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: declared and labelled in declarations/BaseFormComponent.h
// TESForm::AsReference1, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, location, BSReadWriteLock, _writerThread, BSReadWriteLock::_lock, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, ExtraDataList, _extraData, ExtraDataList::_lock, BSAnimationGraphEvent, LOADED_REF_DATA, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, IsDead, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members after the extra data list are 8 higher in this build
// Slot04 to Slot98, TESForm::unk1B, TESForm::unk1C, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
// BaseFormComponent, BSTEventSink: from declarations/BaseFormComponent.h and declarations/BSTEventSink.h, labelled there
// BSExtraData, TESBoundObject: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"
#include "declarations/BSTEventSink.h"
#include "declarations/BaseFormComponent.h"

class BSExtraData;
class TESBoundObject;
class TESObjectREFR;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// Partial views: the members are not declared.
class NiCollisionObject : public NiObject
{
};

class bhkNiCollisionObject : public NiCollisionObject
{
};

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
public:
    bhkCollisionObject* GetCollisionObject() const;  // callee at 0x405a50
};

// The handle count of a reference; partial view.
class BSHandleRefObject : public NiRefObject
{
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual TESObjectREFR* AsReference1();  // 2B
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: its virtual functions and its member are not declared.
class TESFullName : public BaseFormComponent
{
};

// Partial view: the members are not declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;
};

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: only the destructor is declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the members are not declared.
class Projectile : public TESObjectREFR
{
};

class MissileProjectile : public Projectile
{
public:
    // Turns the body into clutter: gives it the clutter layer and puts it into the world of the projectile's cell.
    void MakeClutter(bhkRigidBody* a_body);
};

// The class the unit's folder is named for; it inherits the function.
class ArrowProjectile : public MissileProjectile
{
};
