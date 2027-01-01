// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; merged units and earlier drafts of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetBoundObj from the merged Inventory3DManager_93eb20.h, which has it from the two sibling places below; Function93ec80 and FitDisplayModel from the merged Inventory3DManager_93ec80.cpp and Inventory3DManager_93e9d0.cpp; InitializeDisplayObject from the project's draft drafts/sse-steam-1-7-104/93e720.cpp; the counting of NiRefObject from the merged gamebryo/nimain/NiAVObject_193770.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4.cpp:473
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_c_o2.cpp:129
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f5.cpp:181 (FinishItemLoadTask; read after drafting, only the name was taken)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 (NiRefObject counting; read after drafting, the same few steps)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 (NiRefObject counting; read after drafting, the same step)
// Inventory3DManager, TESObjectLIGH, TESObjectWEAP, TESObjectBOOK, SpellItem, TESModelTextureSwap, TESObjectREFR, ExtraDataList, NiObject, NiObjectNET, NiAVObject, NiExtraData, NiRTTI, NiSwitchNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Inventory3DManager::itemPosCopy, itemPos, itemScaleCopy, itemScale, tempRef, originalExtra, loadedModels, zoomProgress, loadTask, LoadedInventoryModel, itemBase, modelObj, spModel, LoadedInventoryModel::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager::FinishItemLoadTask, Inventory3DManager::UnloadModel, Inventory3DManager::GetBoundObj: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the last two as in the merged Inventory3DManager_93eb20.h
// NiObject::Clone, Inventory3DManager::InitializeDisplayObject, BSFadeNode::FindScabbardNode, UI3DSceneManager, UI3DSceneManager::AttachChild, NiAVObject::SetMotionType, NiAVObject::UpdateObjectUpwards, MotionType, MotionType::kKeyframed, SpellItem::GetMenuDisplayObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DManager::Function93ec80, FitDisplayModel, scaleToBound, kMaxLoadedModels, unk00, unk34, unk150, unk160: GUESS(low)
// NewInventoryMenuItemLoadTask: EXE_RTTI
// NewInventoryMenuItemLoadTask::item, NewInventoryMenuItemLoadTask::model, NewInventoryMenuItemLoadTask::ref: GUESS(low)
// LoadedModelArray, Emplace, DestructItems, Back, RemoveFront, LoadedInventoryModel::fitRadius, a_fitRadius, a_unk18, a_node, a_start: GUESS(low)
// TaskRefCount, TaskRefCount::Release, T, a_task: GUESS(low)
// BSTArray, BSTSmallArrayHeapAllocator, RemoveElements, BSTSmartPointer, NiPointer, NiPoint3, BSReadWriteLock, BSQueuedResourceCollection, TESForm, TESBoundObject, TESBoundAnimObject, BaseFormComponent, BSFixedString, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, TESFullName: from the included headers, labelled there
// FormType, FormType::MagicEffect, FormType::Spell, FormType::Book, FormType::Light, FormType::Weapon, FormType::Shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_LIGH, OBJ_LIGH::time, OBJ_LIGH::radius, OBJ_LIGH::color, OBJ_LIGH::flags, TESObjectLIGH::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kOffByDefaultBit, IsOffByDefault, SetOffByDefault, a_off: GUESS(low); after the community flag kOffByDefault
// firstPersonModelObject, inventoryModel, BGSMenuDisplayObject, BGSMenuDisplayObject::GetMenuDisplayObject, TESModel, GetModel, SetModel, GetAsModelTextureSwap, a_model, SetObjectReference, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetCount, a_count, a_object, a_extraList, BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock, controllers, extra, extraDataSize, maxSize, NiTimeController, a_motionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::Function1ed800, ExtraDataList::Function242020, a_arg1, a_extra, a_item, a_itemBase, a_root, a_loadedModel, a_boundRadius: GUESS(low)
// TESObjectREFR::GetTESModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/TESObjectREFR_6b2000.h
// TESObjectREFR::Function2f6180: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2f6180.h
// Unk3B to Unk83, unk0C, unk30, unkF8, unk2C, flags02Low, flags02Bit4, flags02High: GUESS(low); neutral names
// NiRefObject, _refCount, DeleteThis, IncRefCount, DecRefCount, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, NiNode, BSFadeNode, NiExtraData::name, NiObjectNET::name, GetExtraData, a_key, local, world, previousWorld, worldBound, NiAVObject::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3, NiMatrix3::SetEulerAnglesXYZ, NiMatrix3::entry, NiTransform, rotate, translate, scale, NiBound, center, NiBound::radius, NiUpdateData, NiUpdateData::time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_x, a_y, a_z, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInvMarker, displayScale, angleX, angleY, angleZ: GUESS(low); as in the merged Inventory3DManager_93e9d0.h and the project's draft
// a_top, a_includeChildren, a_force, a_activate, a_child, a_index: GUESS(low)
// g_invMarkerName332fe68, g_milliradian1b5bdc4, g_identityMatrix20ced98, g_uiSceneManager3230a00, g_boundTargetRadius20bae98, g_unitScale1b5be28, g_maxAspectRatio1b5be34, g_displayWidth20d02b8, g_displayHeight20d02d0, g_zeroPoint331c458: GUESS(low)
// type, display, model, scaleData, aspect, updateData, object, offset, fadeNode, marker, rotation, count: GUESS(low); local values
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, LOADED_REF_DATA, TESObjectCELL, angle, loadedData, location, objectReference, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk40, unk90: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../bssystem/BSQueuedResourceCollection_193770.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../../skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "../../skyrim_shared/forms/TESFullName_3c8410.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"

class BSExtraData;
class NiNode;
class NiSwitchNode;
class NiTimeController;
class BSFadeNode;
class NiRTTI;
class TESObjectCELL;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

struct NiMatrix3
{
    void SetEulerAnglesXYZ(float a_x, float a_y, float a_z);  // callee at 0xede280

    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial view: the slots after the first casts are left out.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual NiSwitchNode* AsSwitchNode();   // 04
    virtual BSFadeNode*   AsFadeNode();     // 05

    NiObject* Clone();  // callee at 0xedc850
};

class NiExtraData : public NiObject
{
public:
    BSFixedString name;  // 10
};

// How an item is turned and scaled in the menu.
class BSInvMarker : public NiExtraData
{
public:
    float         displayScale;  // 18
    std::uint16_t angleX;        // 1C
    std::uint16_t angleY;        // 1E
    std::uint16_t angleZ;        // 20
};
static_assert(offsetof(BSInvMarker, angleX) == 0x1C, "first angle offset");

class NiObjectNET : public NiObject
{
public:
    NiExtraData* GetExtraData(const BSFixedString& a_key) const;  // callee at 0xeeae90

    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "named object size");

enum class MotionType : std::uint32_t
{
    kKeyframed = 4
};

class NiAVObject : public NiObjectNET
{
public:
    void        UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930
    static bool SetMotionType(NiAVObject* a_top, MotionType a_motionType, bool a_includeChildren, bool a_force, bool a_activate);  // callee at 0x104cb90

    std::uint64_t unk30[3];           // 030
    NiTransform   local;              // 048
    NiTransform   world;              // 07C
    NiTransform   previousWorld;      // 0B0
    NiBound       worldBound;         // 0E4
    std::uint32_t flags;              // 0F4
    std::uint8_t  unkF8[0x11];        // 0F8
    std::uint8_t  flags02Low : 4;     // 109
    std::uint8_t  flags02Bit4 : 1;
    std::uint8_t  flags02High : 3;
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound offset");

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    bool FindScabbardNode();  // callee at 0x2237f0; takes the scabbard off
};

class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* a_child, std::int32_t a_index);  // callee at 0x98aae0
};

extern const BSFixedString g_invMarkerName332fe68;          // data at 0x332fe68
extern const float         g_milliradian1b5bdc4;            // data at 0x1b5bdc4
extern const NiMatrix3     g_identityMatrix20ced98;         // data at 0x20ced98
extern UI3DSceneManager*   g_uiSceneManager3230a00;         // data at 0x3230a00
extern float               g_boundTargetRadius20bae98;      // data at 0x20bae98
extern const float         g_unitScale1b5be28;              // data at 0x1b5be28
extern const float         g_maxAspectRatio1b5be34;         // data at 0x1b5be34
extern std::int32_t        g_displayWidth20d02b8;           // data at 0x20d02b8
extern std::int32_t        g_displayHeight20d02d0;          // data at 0x20d02d0
extern const NiPoint3      g_zeroPoint331c458;              // data at 0x331c458

enum class FormType : std::uint8_t
{
    MagicEffect = 0x12,
    Spell = 0x16,
    Book = 0x1B,
    Light = 0x1F,
    Weapon = 0x29,
    Shout = 0x77
};

// The numbers of a light's data.
struct OBJ_LIGH
{
    static constexpr std::uint32_t kOffByDefaultBit = 5;

    // Whether the light starts switched off.
    bool IsOffByDefault() const { return (flags >> kOffByDefaultBit) & 1; }

    void SetOffByDefault(bool a_off)
    {
        if (a_off) {
            flags |= 1u << kOffByDefaultBit;
        } else {
            flags &= ~(1u << kOffByDefaultBit);
        }
    }

    std::int32_t  time;    // 00
    std::uint32_t radius;  // 04
    std::uint32_t color;   // 08
    std::uint32_t flags;   // 0C
};

// Partial view of a light: the bases after the first are left out.
class TESObjectLIGH : public TESBoundAnimObject
{
public:
    std::uint8_t unk30[0xB0];  // 030
    OBJ_LIGH     data;         // 0E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "light data offset");

// Partial view of a weapon: the bases after the name are left out.
class TESObjectWEAP : public TESBoundObject, public TESFullName
{
public:
    std::uint8_t    unk40[0x1C0];            // 040
    TESBoundObject* firstPersonModelObject;  // 200
};
static_assert(offsetof(TESObjectWEAP, firstPersonModelObject) == 0x200, "first person model offset");

// Partial view of a book: the bases after the first are left out.
class TESObjectBOOK : public TESBoundObject
{
public:
    std::uint8_t    unk30[0xF0];     // 030
    TESBoundObject* inventoryModel;  // 120
};
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "book model offset");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    virtual TESBoundObject* GetMenuDisplayObject() const;  // 04
};

// Partial view: the bases and the members are left out; only a static function is used here.
class SpellItem
{
public:
    static BGSMenuDisplayObject* GetMenuDisplayObject(TESBoundObject* a_object);  // callee at 0x1d90d0
};

class TESModelTextureSwap;

class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel() const;                  // 04
    virtual void SetModel(const char* a_model);            // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();  // 06
};

// Partial view: the bases after the first are left out.
class TESModelTextureSwap : public TESModel
{
public:
    void Function1ed800(NiAVObject* a_object);  // callee at 0x1ed800; guess: puts the other textures on a model
};

// The head of a list of extra data.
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
    void SetCount(std::uint16_t a_count);    // callee at 0x160760
    void Function242020(bool a_arg1);        // callee at 0x242020

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "extra data list size");

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: only the slot used here is named.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84

    TESModel* GetTESModel() const;                                                             // callee at 0x2eebe0
    void      Function2f6180(NiAVObject* a_node, TESBoundObject* a_object, ExtraDataList* a_extraList);  // callee at 0x2f6180

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the reference's extra data offset");

// Loads the model of an item for the menu.
class NewInventoryMenuItemLoadTask : public BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 1>
{
public:
    TESBoundObject* item;   // 78
    TESBoundObject* model;  // 80
    TESObjectREFR*  ref;    // 88
};
static_assert(offsetof(NewInventoryMenuItemLoadTask, item) == 0x78, "task item offset");
static_assert(sizeof(NewInventoryMenuItemLoadTask) == 0x90, "task size");

// How a smart pointer counts the holders of a task.
template <class T>
struct TaskRefCount
{
    // Drops a share; the last one deletes the task.
    static void Release(T* a_task)
    {
        // the count is shared across threads
        if (_InterlockedDecrement(reinterpret_cast<long*>(&a_task->refCount)) == 0) {
            delete a_task;
        }
    }
};

struct LoadedInventoryModel
{
    TESForm*              itemBase;  // 00
    TESBoundObject*       modelObj;  // 08
    NiPointer<NiAVObject> spModel;   // 10
    std::int32_t          unk18;     // 18
    float                 fitRadius;  // 1C
};
static_assert(sizeof(LoadedInventoryModel) == 0x20, "loaded model size");

// The models the menu holds, seven of them in place.
class LoadedModelArray : public BSTArray<LoadedInventoryModel, BSTSmallArrayHeapAllocator<sizeof(LoadedInventoryModel) * 7>>
{
public:
    // Appends a model made from the given values.
    std::uint32_t Emplace(TESForm* a_item, TESBoundObject* a_object, NiPointer<NiAVObject> a_node, std::int32_t a_unk18, float a_fitRadius);  // callee at 0x93f480
    void          DestructItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x93f8d0

    // The newest model.
    LoadedInventoryModel& Back() { return static_cast<LoadedInventoryModel*>(data())[_size - 1]; }

    // Drops the oldest model and closes the gap.
    void RemoveFront()
    {
        DestructItems(0, 1);
        RemoveElements(data(), 0, 1, _size - 1, sizeof(LoadedInventoryModel));
        --_size;
    }
};

// Partial view: the bases are left out.
class Inventory3DManager
{
public:
    static constexpr std::uint32_t kMaxLoadedModels = 7;

    // Finds the object whose model stands for an item in the menu.
    TESBoundObject* GetBoundObj(TESBoundObject* a_itemBase) const
    {
        const FormType type = a_itemBase->formType;
        if (type == FormType::Spell || type == FormType::Shout || type == FormType::MagicEffect) {
            BGSMenuDisplayObject* display = SpellItem::GetMenuDisplayObject(a_itemBase);
            if (display) {
                return display->GetMenuDisplayObject();
            }
            return nullptr;
        }
        if (type == FormType::Weapon) {
            return static_cast<TESObjectWEAP*>(a_itemBase)->firstPersonModelObject;
        }
        if (type == FormType::Book) {
            return static_cast<TESObjectBOOK*>(a_itemBase)->inventoryModel;
        }
        return a_itemBase;
    }

    // Refreshes the shown model for an item and puts the shown count on the reference, with the item's extra data or the stored one.
    void Function93ec80(TESBoundObject* a_item, ExtraDataList* a_extra)
    {
        if (loadedModels.size() > 0) {
            NiAVObject* const model = loadedModels.Back().spModel.get();
            if (!model) {
                return;
            }
            if (!a_item) {
                return;
            }
            if (!tempRef) {
                return;
            }
            const FormType type = a_item->formType;
            if (type == FormType::Spell || type == FormType::Shout || type == FormType::MagicEffect) {
                return;
            }
            tempRef->Function2f6180(model, a_item, a_extra ? a_extra : &originalExtra);
            originalExtra.Function242020(true);
            ExtraDataList* const extraList = &tempRef->extraList;
            if (extraList) {
                extraList->SetCount(100);
            }
        }
    }

    // Scales a model to the view and centres it on the item position.
    void FitDisplayModel(const NiPointer<NiAVObject>& a_model, float a_boundRadius)
    {
        const auto* scaleData = static_cast<const BSInvMarker*>(a_model->GetExtraData(g_invMarkerName332fe68));
        float       scale = (a_boundRadius > 0.0f && scaleToBound) ? g_boundTargetRadius20bae98 / a_boundRadius : g_unitScale1b5be28;
        scale *= itemScaleCopy;
        if (scaleData) {
            scale *= scaleData->displayScale;
        }
        const float aspect = static_cast<float>(g_displayWidth20d02b8) / static_cast<float>(g_displayHeight20d02d0);
        if (aspect > g_maxAspectRatio1b5be34) {
            scale *= g_maxAspectRatio1b5be34 / aspect;
        }
        a_model->local.scale = std::abs(scale);

        NiUpdateData updateData{};
        a_model->UpdateObjectUpwards(updateData);

        NiAVObject*    object = a_model.get();
        const NiPoint3 offset = scaleToBound ? object->worldBound.center - object->local.translate : g_zeroPoint331c458;
        object->local.translate = itemPosCopy - offset;
        object->UpdateObjectUpwards(updateData);
    }

    // Turns a new model by its marker, fits it to the view, puts it into the menu scene and records it. The oldest of seven goes first.
    void InitializeDisplayObject(TESBoundObject* a_item, TESBoundObject* a_object, const NiPointer<NiAVObject>& a_root)
    {
        if (!a_root) {
            return;
        }
        if (BSFadeNode* fadeNode = a_root->AsFadeNode()) {
            fadeNode->flags02Bit4 = 1;
        }
        if (a_item->formType == FormType::Weapon) {
            static_cast<BSFadeNode*>(a_root->AsNode())->FindScabbardNode();
        }

        NiUpdateData updateData{};
        a_root->UpdateObjectUpwards(updateData);

        if (const auto* marker = static_cast<const BSInvMarker*>(a_root->GetExtraData(g_invMarkerName332fe68))) {
            NiMatrix3 rotation;
            rotation.SetEulerAnglesXYZ(marker->angleX * g_milliradian1b5bdc4, marker->angleY * g_milliradian1b5bdc4,
                                       marker->angleZ * g_milliradian1b5bdc4);
            a_root->local.rotate = rotation;
        } else {
            a_root->local.rotate = g_identityMatrix20ced98;
        }
        NiAVObject::SetMotionType(a_root.get(), MotionType::kKeyframed, true, false, true);

        const float radius = a_root->worldBound.radius;
        FitDisplayModel(a_root, radius);
        g_uiSceneManager3230a00->AttachChild(a_root.get(), unk34);

        if (loadedModels.size() == kMaxLoadedModels) {
            UnloadModel(loadedModels[0]);
            loadedModels.RemoveFront();
        }
        loadedModels.Emplace(a_item, a_object, a_root, unk34, radius);
    }

    void UnloadModel(LoadedInventoryModel& a_loadedModel);  // callee at 0x93eb20
    void FinishItemLoadTask();                              // compared: 0x93ed30

    std::uint8_t     unk00[0x14];    // 000
    NiPoint3         itemPosCopy;    // 014
    NiPoint3         itemPos;        // 020
    float            itemScaleCopy;  // 02C
    float            itemScale;      // 030
    std::int32_t     unk34;          // 034
    TESObjectREFR*   tempRef;        // 038
    ExtraDataList    originalExtra;  // 040
    LoadedModelArray loadedModels;   // 060
    float            unk150;         // 150
    float            zoomProgress;   // 154
    BSTSmartPointer<NewInventoryMenuItemLoadTask, TaskRefCount> loadTask;  // 158
    std::uint8_t     unk160;         // 160
    bool             scaleToBound;   // 161
};
static_assert(offsetof(Inventory3DManager, itemPosCopy) == 0x14, "item position offset");
static_assert(offsetof(Inventory3DManager, tempRef) == 0x38, "temporary reference offset");
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loaded models offset");
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "load task offset");
static_assert(offsetof(Inventory3DManager, scaleToBound) == 0x161, "bound fit flag offset");
