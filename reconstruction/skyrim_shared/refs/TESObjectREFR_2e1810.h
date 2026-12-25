// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::Get3D and BGSHavokSaveData's constructor and BGSSaveGameBuffer::SaveData from f4_decomp f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:247 resembles TESObjectREFR::Get3D (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, NiAVObject, BGSSaveGameBuffer, BGSSaveFormBuffer, bhkCharacterController, LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm, BSHandleRefObject, DeleteThis, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SaveDataEndian, a_data, a_size, data3D, pitchAngle, rollAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VisitCollisionObjectTree, object: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionVisitorData, VisitCallback, recurse, skipFlagUpdate, callback, a_elemSize, a_flags: GUESS(low); the names of the merged units gamebryo/nimain/NiAVObject_104d720.h and skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h
// g_clonedReference_tls_0x5f8, g_cloned3D_tls_0x5f0: GUESS(low); the names of the merged unit bssystem/QueuedCharacter_198ac0.h
// Function675310: GUESS(low); the name of the merged unit skyrim_shared/actors/Actor_674b70.h
// SaveHavokData, Get3D, SaveVariableSizedValue, aiVariableValue, SaveData, apData, auiSize, apSaveGameBuffer, BGSHavokSaveData, cFlags, uiFirst, uiSecond, uiThird, pFirstRoot, pSecondRoot, pRootObject, pSaveBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GatherHavokSaveData, SaveHavokDataForCollisionObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); prefixed with the class name there
// pOwner, a_saveData, AsActor, Flags, kCharacterAngles, a_worldObject, a_visitorData, unk*: GUESS(low)
// NiRefObject, bhkCharacterMoveFinishEvent: EXE_RTTI; the bases of the character controller
// IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// NiObject, NiObjectNET: EXE_RTTI STANDIN; partial views, only the bases
// MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// SaveVariableSizedValue is SaveVariable in the merged skyrim_shared/saveload/BGSSaveGameBuffer.h
// ActorState, ActorValueOwner, BSTEventSource, FormType, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, OBJ_REFR, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSource_2e1810.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

struct LOADED_REF_DATA;

class bhkWorldObject;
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

class Actor;

// The count of a reference and the flags in its low bits.
class BSHandleRefObject : public NiRefObject
{
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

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

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70, the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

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
