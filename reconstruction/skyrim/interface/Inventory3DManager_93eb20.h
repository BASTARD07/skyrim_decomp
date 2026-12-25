// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4.cpp:473
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_c_o2.cpp:129
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Inventory3DManager, Inventory3DManager::tempRef, LoadedInventoryModel, LoadedInventoryModel::itemBase, LoadedInventoryModel::modelObj, LoadedInventoryModel::spModel, LoadedInventoryModel::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager::UnloadModel, Inventory3DManager::GetBoundObj, TESObject::UnClone3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged Inventory3DManager_93e6b0.cpp has the body of GetBoundObj under the guessed name GetInventoryModel
// TESForm, TESForm::formType, TESObject, TESBoundObject, TESObjectREFR, TESObjectREFR::SetObjectReference, TESObjectWEAP, TESObjectWEAP::firstPersonModelObject, TESObjectBOOK, TESObjectBOOK::inventoryModel, a_object, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormType::MagicEffect, FormType::Spell, FormType::Book, FormType::Weapon, FormType::Shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BGSMenuDisplayObject, BGSMenuDisplayObject::InitializeDataComponent, BGSMenuDisplayObject::ClearDataComponent, BGSMenuDisplayObject::CopyComponent, BGSMenuDisplayObject::GetMenuDisplayObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount, NiPointer, NiPointer::~NiPointer, NiPointer::operator=, NiPointer::_ptr, a_ptr, NiObject, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiAVObject, NiRTTI, NiNode, NiSwitchNode, BSFadeNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager, QueueNiRefObjectForDeferredRelease, SpellItem, SpellItem::GetMenuDisplayObject: CRASHLOGGER_PDB(59818@2026.10.24)
// UI3DSceneManager::DetachChildFrom, a_child, a_slot, g_uiSceneManager3230a00: GUESS(low)
// type, a_loadedModel, a_itemBase, display, held, old, count: GUESS(low); local values
// a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags02Bit0to3, flags02Bit4, flags02High: GUESS(low); the PDB's flags02 byte, split into its bits
// Slot00 to Slot83, unk00, unk10, unk10C, unk1C, unk20, NiRefObject::unk0C: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFadeNode;
class BaseFormComponent;
class NiNode;
class NiRTTI;
class NiSwitchNode;
class TESBoundObject;
class TESObjectREFR;

enum class FormType : std::uint8_t
{
    MagicEffect = 0x12,
    Spell       = 0x16,
    Book        = 0x1B,
    Weapon      = 0x29,
    Shout       = 0x77
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the reference count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // the last reference given back deletes the object
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed with interlocked operations, as in the community class
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // Takes a new reference to the object.
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Gives the held reference back.
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }

    // Swaps the held object for another one.
    NiPointer& operator=(T* a_ptr)
    {
        T* const old = _ptr;
        if (old != a_ptr) {
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual NiSwitchNode* AsSwitchNode();   // 04
    virtual BSFadeNode*   AsFadeNode();     // 05
};

// Partial view: only the bit cleared when a model is unloaded is singled out.
class NiAVObject : public NiObject
{
public:
    std::uint8_t  unk10[0xF9];         // 010
    std::uint8_t  flags02Bit0to3 : 4;  // 109
    std::uint8_t  flags02Bit4 : 1;
    std::uint8_t  flags02High : 3;
    std::uint16_t unk10A;  // 10A
    std::uint32_t unk10C;  // 10C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
};

class TESForm
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

class TESObject : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
};

class TESBoundObject : public TESObject
{
};

class TESObjectWEAP : public TESBoundObject
{
public:
    std::uint8_t    unk20[0x1E0];            // 020
    TESBoundObject* firstPersonModelObject;  // 200
};
static_assert(offsetof(TESObjectWEAP, firstPersonModelObject) == 0x200, "weapon model offset");

class TESObjectBOOK : public TESBoundObject
{
public:
    std::uint8_t    unk20[0x100];    // 020
    TESBoundObject* inventoryModel;  // 120
};
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "book model offset");

class TESObjectREFR : public TESForm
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
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
};

class BGSMenuDisplayObject
{
public:
    virtual ~BGSMenuDisplayObject();                             // 00
    virtual void            InitializeDataComponent();           // 01
    virtual void            ClearDataComponent();                // 02
    virtual void            CopyComponent(BaseFormComponent*);   // 03
    virtual TESBoundObject* GetMenuDisplayObject() const;        // 04
};

class SpellItem
{
public:
    static BGSMenuDisplayObject* GetMenuDisplayObject(TESForm* a_form);  // callee at 0x1d90d0
};

class UI3DSceneManager
{
public:
    void DetachChildFrom(NiAVObject* a_child, std::int32_t a_slot);  // callee at 0x98ac60
};

extern UI3DSceneManager* g_uiSceneManager3230a00;  // data at 0x3230a00

// Hands an object over so that its last reference is given back later.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

struct LoadedInventoryModel
{
    TESForm*              itemBase;  // 00
    TESBoundObject*       modelObj;  // 08
    NiPointer<NiAVObject> spModel;   // 10
    std::int32_t          unk18;     // 18
    std::uint32_t         unk1C;     // 1C
};
static_assert(sizeof(LoadedInventoryModel) == 0x20, "loaded model size");

// Partial view: the members up to the temporary reference.
class Inventory3DManager
{
public:
    // Finds the object whose model stands for an item in the menu.
    TESBoundObject* GetBoundObj(TESForm* a_itemBase) const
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
        return static_cast<TESBoundObject*>(a_itemBase);
    }

    void UnloadModel(LoadedInventoryModel& a_loadedModel);  // compared: 0x93eb20

    std::uint8_t   unk00[0x38];  // 00
    TESObjectREFR* tempRef;      // 38
};
static_assert(offsetof(Inventory3DManager, tempRef) == 0x38, "temporary reference offset");
