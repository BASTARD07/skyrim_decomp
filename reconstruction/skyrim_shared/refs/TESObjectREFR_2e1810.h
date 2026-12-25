// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::Get3D and BGSHavokSaveData's constructor and BGSSaveGameBuffer::SaveData from f4_decomp f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:247 resembles TESObjectREFR::Get3D (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, NiAVObject, BGSSaveGameBuffer, BGSSaveFormBuffer, bhkCharacterController, LOADED_REF_DATA, FormType, ActorCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm, BSHandleRefObject, DeleteThis, BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size, sinks, pendingRegisters, pendingUnregisters, notifying, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SaveDataEndian, a_data, a_size, formFlags, formID, inGameFormFlags, formType, data3D, pitchAngle, rollAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VisitCollisionObjectTree, object: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionVisitorData, VisitCallback, recurse, skipFlagUpdate, callback, a_elemSize, a_flags: GUESS(low); the names of the merged units gamebryo/nimain/NiAVObject_104d720.h and skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h
// g_clonedReference_tls_0x5f8, g_cloned3D_tls_0x5f0: GUESS(low); the names of the merged unit bssystem/QueuedCharacter_198ac0.h
// Function675310: GUESS(low); the name of the merged unit skyrim_shared/actors/Actor_674b70.h
// SaveHavokData, Get3D, SaveVariableSizedValue, aiVariableValue, SaveData, apData, auiSize, apSaveGameBuffer, BGSHavokSaveData, cFlags, uiFirst, uiSecond, uiThird, pFirstRoot, pSecondRoot, pRootObject, pSaveBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GatherHavokSaveData, SaveHavokDataForCollisionObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); prefixed with the class name there
// pOwner, a_saveData, AsActor, Flags, kCharacterAngles, a_worldObject, a_visitorData, lockOwner, lockCount, unk*: GUESS(low)
// NiRefObject, BSTEventSource, bhkCharacterMoveFinishEvent: EXE_RTTI; the bases of the character controller
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// BaseFormComponent: EXE_RTTI; partial view, the base of a form
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// NiObject, NiObjectNET: EXE_RTTI STANDIN; partial views, only the bases
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveVariableSizedValue is SaveVariable in the merged skyrim_shared/saveload/BGSSaveGameBuffer.h
#pragma once

#include <cstddef>
#include <cstdint>

struct LOADED_REF_DATA;
class SpellDispelData;

class bhkWorldObject;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;

// What a walk through the collision objects of a 3D tree is told.
struct CollisionVisitorData
{
    std::uint64_t unk00;           // 00
    bool          recurse;         // 08
    std::uint32_t skipFlagUpdate;  // 0C
    void*         pOwner;          // 10
    std::uint64_t unk18[3];        // 18
};
static_assert(offsetof(CollisionVisitorData, pOwner) == 0x10, "CollisionVisitorData::pOwner offset");

using VisitCallback = void (*)(bhkWorldObject*, CollisionVisitorData*);

// The base of the counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial views of the scene object classes: their slots and members are left out.
class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
public:
    static void VisitCollisionObjectTree(NiAVObject* object, CollisionVisitorData* a_visitorData, VisitCallback callback);  // callee at 0x104d720
};

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00
    void SaveVariableSizedValue(std::uint32_t aiVariableValue);                                                      // callee at 0x639cd0

    // Saves one value.
    template <class T>
    void SaveData(const T* apData, std::uint32_t auiSize)
    {
        SaveDataEndian(apData, auiSize, sizeof(T), 0);
    }
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

// What the Havok state of a reference comes to, and where it is saved.
struct BGSHavokSaveData
{
    enum Flags : std::uint8_t
    {
        kCharacterAngles = 1 << 4,
    };

    // Starts with nothing to save.
    BGSHavokSaveData() : cFlags(0), uiFirst(0), uiSecond(0), uiThird(0), pFirstRoot(nullptr), pSecondRoot(nullptr), pRootObject(nullptr) {}

    std::uint8_t       cFlags;       // 00
    std::uint32_t      uiFirst;      // 04
    std::uint32_t      uiSecond;     // 08
    std::uint32_t      uiThird;      // 0C
    void*              pFirstRoot;   // 10
    void*              pSecondRoot;  // 18
    void*              pRootObject;  // 20
    BGSSaveFormBuffer* pSaveBuffer;  // 28
};
static_assert(sizeof(BGSHavokSaveData) == 0x30, "BGSHavokSaveData size");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};

class bhkCharacterMoveFinishEvent;

// Partial view of a character's body in the Havok world.
class bhkCharacterController :
    public NiRefObject,                                // 000
    public BSTEventSource<bhkCharacterMoveFinishEvent>  // 010
{
public:
    std::uint32_t unk068[121];  // 068
    float         pitchAngle;   // 24C
    float         rollAngle;    // 250
};
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

// The 3D of a reference and what comes with it.
struct LOADED_REF_DATA
{
    std::uint64_t unk000[13];  // 00
    NiAVObject*   data3D;      // 68
};
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

// While the thread clones the 3D of a reference: the reference, and the clone it should be taken to have.
extern __declspec(thread) TESObjectREFR* g_clonedReference_tls_0x5f8;
extern __declspec(thread) NiAVObject*    g_cloned3D_tls_0x5f0;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class Actor;

// The base of the forms and of their parts. Partial view: the slots after the destructor are left out.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
};

// Partial view: the slots after the destructor are left out.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00

    std::uint64_t unk08;            // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The count of a reference and the flags in its low bits.
class BSHandleRefObject : public NiRefObject
{
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed reference: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    void SaveHavokData(BGSSaveFormBuffer* apSaveGameBuffer);     // compared: 0x2e1810
    void GatherHavokSaveData(BGSHavokSaveData* a_saveData);  // callee at 0x2e1700

    static void SaveHavokDataForCollisionObject(bhkWorldObject* a_worldObject, CollisionVisitorData* a_visitorData);  // at 0x2e2230

    // The 3D of the reference, which is the new clone while the thread makes one.
    NiAVObject* Get3D() const
    {
        NiAVObject* object = nullptr;
        if (this == g_clonedReference_tls_0x5f8) {
            object = g_cloned3D_tls_0x5f0;
        } else if (loadedData) {
            object = loadedData->data3D;
        }
        return object;
    }

    // The reference as an actor, if it is one.
    Actor* AsActor();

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
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// An actor. Partial view: its members are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    bhkCharacterController* Function675310() const;  // callee at 0x675310
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}
