// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_140f30000_f_f4.cpp:260; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_f4.cpp:260
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:540 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:8999 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:299 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22184 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22225 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_1_o2.cpp:241 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementTweenerAgentNodeFollower, MovementTweenerAgent, MovementAgent, IMovementTweenerAgent, IPipelineStageInterface, ITweenerNodeFollowerSetup, IMovementInterface: EXE_RTTI; bases and slot numbers from the class's tables
// MovementTweenerAgentNodeFollower::Update, MovementTweenerAgentNodeFollower::pRegisterInterface, MovementTweenerAgentNodeFollower::MyID, MovementTweenerAgentNodeFollower::hActor, MovementTweenerAgentNodeFollower::spNodeToFollow, MovementTweenerAgentNodeFollower::Lock, IMovementTweenerAgent::Update, MovementHandlerOutputDataSmallDelta, MovementTweenerAgentOutputData, MovementTweenerAgentOutputData::DeltaVector, IMovementControllerRegisterInterface, arData, arRetData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, NiPoint3, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject, NiAVObject::world, a_rhs, a_x, a_y, a_z, a_transform, TESObjectREFR, Actor, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the node's world transform 0x7C into it as there
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// TESObjectREFR::Slot*: GUESS(low); placeholders
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// TESObjectREFR::GetTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, a_handle, a_out, value_type: GUESS(low); named as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// g_zeroPoint331c458: GUESS(low); the zero point, spelled as in other merged units
// MovementTweenerAgentOutputData::rotation, NiMatrix3::SetToIdentity, a_lhs, a_vector, a_matrix, lock, actor, transform, offset, difference, ActorPointer, T, unk*, *::Slot*: GUESS(low)
// BSReadWriteLock, BSReadLockGuard, TESForm, NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiPoint3
{
public:
    NiPoint3() : x(0.0F), y(0.0F), z(0.0F) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The vector from one point to another.
inline NiPoint3 operator-(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    NiPoint3 difference;
    difference.x = a_lhs.x - a_rhs.x;
    difference.y = a_lhs.y - a_rhs.y;
    difference.z = a_lhs.z - a_rhs.z;
    return difference;
}

class NiMatrix3
{
public:
    // Makes this the rotation that turns nothing.
    void SetToIdentity()
    {
        entry[0][0] = 1.0F;
        entry[0][1] = 0.0F;
        entry[0][2] = 0.0F;
        entry[1][0] = 0.0F;
        entry[1][1] = 1.0F;
        entry[1][2] = 0.0F;
        entry[2][0] = 0.0F;
        entry[2][1] = 0.0F;
        entry[2][2] = 1.0F;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Turns a vector back by a rotation: the row vector times the matrix.
inline NiPoint3 operator*(const NiPoint3& a_vector, const NiMatrix3& a_matrix)
{
    return NiPoint3(
        a_vector.x * a_matrix.entry[0][0] + a_vector.y * a_matrix.entry[1][0] + a_vector.z * a_matrix.entry[2][0],
        a_vector.x * a_matrix.entry[0][1] + a_vector.y * a_matrix.entry[1][1] + a_vector.z * a_matrix.entry[2][1],
        a_vector.x * a_matrix.entry[0][2] + a_vector.y * a_matrix.entry[1][2] + a_vector.z * a_matrix.entry[2][2]);
}

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

extern const NiPoint3 g_zeroPoint331c458;  // rva: 0x331c458

// A node of the scene. Partial view: the slots after the destructor are left out.
class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    std::uint32_t refCount;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10[4];   // 10
    NiAVObject*   parent;     // 30
    std::uint32_t unk38[4];   // 38
    NiTransform   local;      // 48
    NiTransform   world;      // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world offset");

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    void GetTransform(NiTransform& a_transform) const;  // callee at 0x2eee20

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

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70[5];         // 70
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: what an actor adds to a reference is not used here.
class Actor : public TESObjectREFR
{
};

typedef BSPointerHandle<Actor> ActorHandle;

// The lookup of a handle that the movement agents use.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

typedef BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> ActorPointer;

struct MovementHandlerOutputDataSmallDelta;

// How far one step moves and turns an actor.
struct MovementTweenerAgentOutputData
{
    NiPoint3  DeltaVector;  // 00
    NiMatrix3 rotation;     // 0C
};
static_assert(sizeof(MovementTweenerAgentOutputData) == 0x30, "MovementTweenerAgentOutputData size");

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    long _refCount;  // 00
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00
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

    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementTweenerAgent : public IPipelineStageInterface
{
    virtual void Slot01();                                                                                               // 01
    virtual void Slot02();                                                                                               // 02
    virtual void Update(const MovementHandlerOutputDataSmallDelta& arData, MovementTweenerAgentOutputData& arRetData) = 0;  // 03
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

class ITweenerNodeFollowerSetup : public IMovementInterface
{
public:
    virtual void Slot01();  // 01
};

class IMovementControllerRegisterInterface;

// Moves an actor along with a node of the scene.
class MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    void Update(const MovementHandlerOutputDataSmallDelta& arData, MovementTweenerAgentOutputData& arRetData) override;  // 03 of the table at 0x18, compared: 0x7ab700

    IMovementControllerRegisterInterface* pRegisterInterface;  // 28
    std::uint32_t                         MyID;                // 30
    ActorHandle                           hActor;              // 34
    NiAVObject*                           spNodeToFollow;      // 38
    BSReadWriteLock                       Lock;                // 40
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, hActor) == 0x34, "hActor offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, Lock) == 0x40, "Lock offset");
