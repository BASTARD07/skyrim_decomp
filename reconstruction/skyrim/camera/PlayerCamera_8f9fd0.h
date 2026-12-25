// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_f4.cpp:867
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_6_f4.cpp:130 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_6_f4.cpp:136 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCamera::StartAnimatedMode, arAnimatedBone, abApplyOffsets, ThirdPersonState::SetAnimatedBone, apBone, bUpdateStartState, bUpdateEndState, PlayerCameraTransitionState::kLinear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCameraTransitionState::SetTargets, InterpolationType: SYMBOLS(tesv-2013-map)
// PlayerCamera, PlayerCamera::cameraStates, PlayerCamera::allowAutoVanityMode, TESCamera, TESCamera::currentState, TESCameraState, TESCameraState::Begin, TESCameraState::id, CameraState, kFree, kPCTransition, kAnimated, kThirdPerson, ThirdPersonState, PlayerCameraTransitionState, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::SetCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, PlayerCharacter::Get3D1, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778, g_animatedTransitionTime20ba4c8, PlayerCamera::IsInThirdPersonState, refCount, ptr, held, a_object, a_from, a_to, a_duration, a_type, a_id, unk*, Slot*: GUESS(low)
// NiObject, NiAVObject, NiAVObject::name, NiAVObject::controllers, NiAVObject::extra, NiAVObject::extraDataSize, NiAVObject::maxSize, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::flags, NiAVObject::userData, NiAVObject::fadeAmount, NiAVObject::lastUpdatedFrameCounter, NiAVObject::unk108, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiBound, NiBound::center, NiBound::radius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first five members lie in its base class there
// NiAVObject::unk2C, NiAVObject::unk3C, Slot02 to Slot34: GUESS(low)
// NiAVObject::GetObjectByName, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

struct NiPoint3
{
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

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiNode;

// The slots that are not used here are named by number.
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
};

class NiAVObject : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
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

    const char*   name;                     // 010
    void*         controllers;              // 018
    void*         extra;                    // 020
    std::uint16_t extraDataSize;            // 028
    std::uint16_t maxSize;                  // 02A
    std::uint32_t unk2C;                    // 02C
    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint64_t unk108;                   // 108
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

enum CameraState : std::uint32_t
{
    kFree = 3,
    kPCTransition = 6,
    kAnimated = 8,
    kThirdPerson = 9
};

// Partial view: one way the camera can follow the player.
class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00
    virtual void Begin();       // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    void*         unk10;     // 10
    CameraState   id;        // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference.
    explicit BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            // volatile: the interlocked increment of the count takes a volatile long pointer
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&ptr->refCount));
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = ptr;
        // volatile: the interlocked decrement of the count takes a volatile long pointer
        if (held && _InterlockedDecrement(reinterpret_cast<volatile long*>(&held->refCount)) == 0) {
            delete held;
        }
    }

    T* ptr;  // 00
};

// Partial view: the third person view and the animated view share this class.
class ThirdPersonState : public TESCameraState
{
public:
    void SetAnimatedBone(NiAVObject* apBone, bool abApplyOffsets);  // callee at 0x8fdfe0
};

// Partial view: moves the camera from one state to another.
class PlayerCameraTransitionState : public TESCameraState
{
public:
    enum InterpolationType : std::uint32_t
    {
        kLinear = 0
    };

    void SetTargets(const BSTSmartPointer<TESCameraState>& a_from, const BSTSmartPointer<TESCameraState>& a_to,
        std::uint32_t a_duration, InterpolationType a_type);  // callee at 0x8fcb50

    std::uint32_t   unk20;              // 20
    std::uint32_t   unk24;              // 24
    TESCameraState* unk28;              // 28
    TESCameraState* unk30;              // 30
    std::uint32_t   unk38;              // 38
    bool            bUpdateStartState;  // 3C
    bool            bUpdateEndState;    // 3D
};
static_assert(offsetof(PlayerCameraTransitionState, bUpdateStartState) == 0x3C, "PlayerCameraTransitionState::bUpdateStartState offset");

// Partial view: the player, up to the slot this function calls.
class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
};

extern PlayerCharacter* g_player3230778;                  // data at 0x3230778
extern std::uint32_t    g_animatedTransitionTime20ba4c8;  // data at 0x20ba4c8

// Partial view: a camera with its current state.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint64_t                   unk08[4];      // 08
    BSTSmartPointer<TESCameraState> currentState;  // 28
    std::uint64_t                   unk30;         // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// Partial view: the camera that follows the player.
class PlayerCamera : public TESCamera
{
public:
    void StartAnimatedMode(const BSFixedString& arAnimatedBone, bool abApplyOffsets);  // compared: 0x8f9fd0

    TESCameraState* SetCameraState(CameraState a_id);  // callee at 0x8fc920

    // Whether the current state is the third person view or one that builds on it.
    bool IsInThirdPersonState() const { return currentState.ptr ? currentState.ptr->id >= kThirdPerson : false; }

    std::uint64_t                   unk38[16];            // 038
    BSTSmartPointer<TESCameraState> cameraStates[13];     // 0B8
    std::uint64_t                   unk120[8];            // 120
    bool                            allowAutoVanityMode;  // 160
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "PlayerCamera::allowAutoVanityMode offset");
