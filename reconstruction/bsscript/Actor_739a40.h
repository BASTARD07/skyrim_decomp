// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted from f4blk_140db0000_4_o2.cpp:594 and corrected to the pinned image listing; the smart pointer follows bsscript/SkyrimVM_9d7450.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::DoReset3D (f4blk_140db0000_4_o2.cpp:594); BSTSmartPointerIntrusiveRefCount and BSTSmartPointer (reconstruction/bsscript/SkyrimVM_9d7450.h).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_4_o2.cpp:594
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:467 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:473 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:166 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:169 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmartPointerIntrusiveRefCount::Release resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 (MIT; found by the origin check; nothing was adapted from it)
// TESForm comes from the merged skyrim_shared/forms/TESForm.h, BSHandleRefObject and NiPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z, TESObjectREFR, TESObjectREFR::data, parentCell, MagicTarget, MagicTarget::~MagicTarget, ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorState, ActorState::~ActorState, actorState1, actorState2, Actor, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::DoReset3D, a_updateWeight, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, a_firstPerson, AIProcess, AIProcess::Set3DUpdateFlag, RESET_3D_FLAGS, a_flags, a_height, a_actor, a_rhs, kModel, kSkin, kHead, kFace, kScale, kSkeleton, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim, BipedAnim::~BipedAnim, BipedAnim::RemoveAllParts, root, objects, bufferedObjects, actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager, BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::unk68, BIPOBJECT::unk70, BGSTextureSet, NiAVObject, NiNode, TESModel, TESObjectARMA, WeaponAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: SYMBOLS(tesv-2013-map)
// TESObjectREFR::GetNiNode_1402917B0, AIProcess::Update3DModel_Impl, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::SetHeight, a_target, a_object, ptr, refCount, old, biped, Actor::Function6af250, TaskQueueInterface, TaskQueueInterface::Function668b50, g_player3230778, g_actor31df300, g_taskQueue3242650, kBipedSlotCount: GUESS(low)
// TESObjectREFR::Slot*, BipedAnim::unk0004, BipedAnim::unk2774, MagicTarget::unk08, MagicTarget::unk10, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk68, Actor::unkD0: GUESS(low); placeholders, the slot numbers up to A1 are those of the class's table in the image
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BGSTextureSet;
class NiAVObject;
class NiNode;
class TESModel;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;

// One part of a body.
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
    void*                              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// The body parts an actor wears.
class BipedAnim
{
public:
    static constexpr std::uint32_t kBipedSlotCount = 42;

    ~BipedAnim();           // callee at 0x217d30
    void RemoveAllParts();  // callee at 0x217e30

    long          refCount;                          // 0000
    std::uint32_t unk0004;                           // 0004
    NiNode*       root;                              // 0008
    BIPOBJECT     objects[kBipedSlotCount];          // 0010
    BIPOBJECT     bufferedObjects[kBipedSlotCount];  // 13C0
    std::uint32_t actorRef;                          // 2770
    std::uint32_t unk2774;                           // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// Takes and gives back shares of a counted object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(&a_object->refCount);
        }
        return a_object;
    }

    // Drops a share; the last one deletes the object.
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }
};

// Keeps a counted object alive while it is held.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    // Shares the other pointer's object.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr) { RefManager<T>::Acquire(ptr); }

    // Gives the share back.
    ~BSTSmartPointer() { RefManager<T>::Release(ptr); }

    // Shares the other pointer's object instead of the held one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            T* const old = ptr;
            ptr = RefManager<T>::Acquire(a_rhs.ptr);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

// The base object of a reference, its angle and its place.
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

    NiAVObject* GetNiNode_1402917B0() const;  // callee at 0x2ebce0; guess: the loaded 3D

    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    OBJ_REFR      data;        // 40
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The parts of a 3D model that a rebuild covers.
enum RESET_3D_FLAGS : std::uint32_t
{
    kModel = 1 << 0,
    kSkin = 1 << 1,
    kHead = 1 << 2,
    kFace = 1 << 3,
    kScale = 1 << 4,
    kSkeleton = 1 << 5
};

class Actor;

class AIProcess
{
public:
    void Set3DUpdateFlag(RESET_3D_FLAGS a_flags);  // callee at 0x724600
    void Update3DModel_Impl(Actor* a_actor);      // callee at 0x6f6720
    void SetHeight(float a_height);               // callee at 0x7023a0
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    void DoReset3D(bool a_updateWeight);  // compared: 0x739a40

    std::int32_t Function6af250();  // callee at 0x6af250; guess: a state query, 0 when nothing is under way

    std::uint64_t unkD0[5];        // D0
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
};

// No data members: partial view.
class TaskQueueInterface
{
public:
    void Function668b50(TESObjectREFR* a_target);  // callee at 0x668b50; guess: queues the 3D update of a reference
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

extern PlayerCharacter* g_player3230778;       // rva: 0x3230778
extern Actor* g_actor31df300;                  // rva: 0x31df300
extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650
