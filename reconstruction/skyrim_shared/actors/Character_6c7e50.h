// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; look-alike sibling sources named below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer, NiObject, NiAVObject, NiCollisionObject, bhkNiCollisionObject, bhkWorldObject, BipedAnim, BIPOBJECT, BSTSmartPointer, TESForm, TESModel, TESObjectARMA, BGSTextureSet, TESObjectREFR, Actor, Character, PlayerCharacter, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, _refCount, NiPointer::_ptr, NiObject::AsBhkBlendCollisionObject, NiRefObject::IncRefCount, NiAVObject::parent, parentIndex, NiAVObject::unk03C, collisionObject, NiCollisionObject::Unk_25, sceneObject, bhkNiCollisionObject::flags, body, BipedAnim::root, objects, item, addon, part, skinTexture, partClone, weaponManager, BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::unk68, BIPOBJECT::unk70, BSTSmartPointer::_ptr, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, a_firstPerson, sourceFiles, formFlags, formID, inGameFormFlags, formType, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkNiCollisionObject::SetBody, bhkBlendCollisionObject, NiAVObject::FindCollisionObjectRecursive, TESObjectREFR::GetNiNode, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6c7e50, NiAVObject::SetCollisionObject, TaskQueueInterface, TaskQueueInterface::Function668c80, bhkBlendCollisionObject::bhkBlendCollisionObject, g_taskQueue3242650, g_player3230778, g_actor31df300, kFullStrength, kPartCount, a_queueValue, a_part, a_collision, a_body, a_target, a_root, a_reference, a_pointee, a_size, BipedAnim::refCount, BipedAnim::unk04, NiRefObject::unk0C, bhkNiCollisionObject::unk1C, TESForm::unk1B, TESForm::unk1C, bhkBlendCollisionObject::unk28, bhkBlendCollisionObject::unk2C, bhkBlendCollisionObject::unk30, bhkBlendCollisionObject::unk38, bhkBlendCollisionObject::unk40, NiAVObject::unk10, TESObjectREFR::unk30, TESObjectREFR::unk9C, SlotNN: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiAVObject;
class Actor;
class TESObjectREFR;
class TESForm;
class TESModel;
class TESObjectARMA;
class BGSTextureSet;
class bhkBlendCollisionObject;

// The engine's reference-counted base object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one more reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// An owning pointer to a reference-counted object.
template <class T>
class NiPointer
{
public:
    // Shares the object.
    explicit NiPointer(T* a_pointee) : _ptr(a_pointee)
    {
        if (a_pointee) {
            a_pointee->IncRefCount();
        }
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Shares the object and gives the old one back.
    NiPointer& operator=(T* a_pointee)
    {
        T* const previous = _ptr;
        if (previous != a_pointee) {
            if (a_pointee) {
                a_pointee->IncRefCount();
            }
            _ptr = a_pointee;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// The virtual slots that no code here uses are listed as SlotNN.
class NiObject : public NiRefObject
{
public:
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
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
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
};

class bhkWorldObject : public NiObject
{
};

class NiCollisionObject : public NiObject
{
public:
    virtual void Unk_25(NiAVObject* a_target);  // 25; guess: tells the object which scene object it belongs to
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29

    NiAVObject* sceneObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    void SetBody(bhkWorldObject* a_body);  // callee at 0x106af20

    std::uint32_t             flags;  // 18
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

// A collision object that blends the body's motion into the animation.
class bhkBlendCollisionObject : public bhkNiCollisionObject
{
public:
    static constexpr float kFullStrength = 1.0f;

    bhkBlendCollisionObject();  // callee at 0x107f900

    static void* operator new(std::size_t a_size);                    // callee at 0x10b9f0

    float         unk28;  // 28; guess: how strongly the body moves the scene object
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(bhkBlendCollisionObject) == 0x48, "bhkBlendCollisionObject size");

// Partial view.
class NiAVObject : public NiObject
{
public:
    static bhkNiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_root);  // callee at 0x1052030

    // Links the collision object to this object, and this object to it.
    void SetCollisionObject(NiCollisionObject* a_collision)
    {
        collisionObject = a_collision;
        if (collisionObject && collisionObject->sceneObject != this) {
            collisionObject->Unk_25(this);
        }
    }

    std::uint64_t                unk10[4];         // 10
    NiAVObject*                  parent;           // 30
    std::uint32_t                parentIndex;      // 38
    std::uint32_t                unk03C;           // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer();

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// One worn part of an actor.
struct BIPOBJECT
{
    TESForm*              item;           // 00
    TESObjectARMA*        addon;          // 08
    TESModel*             part;           // 10
    BGSTextureSet*        skinTexture;    // 18
    NiPointer<NiAVObject> partClone;      // 20
    std::uint64_t         unk28;          // 28
    std::uint64_t         unk30;          // 30
    std::uint64_t         unk38;          // 38
    std::uint64_t         unk40;          // 40
    std::uint64_t         unk48;          // 48
    std::uint64_t         unk50;          // 50
    std::uint64_t         unk58;          // 58
    void*                 weaponManager;  // 60
    std::uint64_t         unk68;          // 68
    void*                 unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// The worn parts of an actor; partial view.
class BipedAnim
{
public:
    static constexpr std::size_t kPartCount = 42;

    std::uint32_t refCount;             // 0000
    std::uint32_t unk04;                // 0004
    NiAVObject*   root;                 // 0008
    BIPOBJECT     objects[kPartCount];  // 0010
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");

class BSHandleRefObject : public NiRefObject
{
};

// The base of every form.
class TESForm
{
public:
    virtual ~TESForm();  // 00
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

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The virtual slots that no code here uses are listed as SlotNN.
class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    NiAVObject* GetNiNode();  // callee at 0x2ebce0

    std::uint64_t unk30[13];     // 30
    std::uint16_t refScale;      // 98
    std::int8_t   modelState;    // 9A
    bool          preDestroyed;  // 9B
    std::uint32_t unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    std::uint32_t Function6c7e50(bool a_queueValue, std::int32_t a_part);  // compared: 0x6c7e50
};

class PlayerCharacter : public Character
{
};

class TaskQueueInterface
{
public:
    void Function668c80(TESObjectREFR* a_reference, bool a_queueValue);  // callee at 0x668c80
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650
extern PlayerCharacter*    g_player3230778;     // rva: 0x3230778
// guess: a stand-in body of the player.
extern Actor* g_actor31df300;  // rva: 0x31df300
