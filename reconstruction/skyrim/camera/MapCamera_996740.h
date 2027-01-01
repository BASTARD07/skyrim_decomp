// Source exposure: mixed (community headers; the image's run-time type information; CrashLogger PDB names; sibling source fnv_decomp; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapCamera, MapCameraStates, World, Exit, Transition, TransitionState, TESCameraState: EXE_RTTI STANDIN; the members and calls used here
// TESCamera, IMapCameraCallbacks, MapCamera::Unk_03, worldSpace, unk38, unk4C, unk58, unk64, unk68, unk78, unk80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetCameraRoot, a_root, Update, SetState, a_state, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter: EXE_RTTI STANDIN; a partial view
// Get3D1, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTargetState, a_target, a_blendTime, blendTime, unk7C, Transition::unk80, playerWasHidden, IsInInteriorOrOutsideWorld: GUESS(low); as in the merged units of these functions
// MakeXRotation: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MapCameraStates::World::Function998060, a_matrix, a_angle, sine, cosine, a_position, position, worldStateIndex, kDegreesToRadians, kMillisecondsPerSecond, g_player3230778, g_fMapTransitionSpeed20bc370: GUESS(low)
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, the slots Unk_3B to Unk_6E of TESObjectREFR: GUESS(low); space and slots with no use here
// NiQuaternion, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// startRotation, endRotation, startTranslation, endTranslation, originalState, zoomTranslation, unk6C, targetState: GUESS(low); as in the merged MapCamera_996390.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectweap.cpp:1058
// Adapted bodies: MakeXRotation, from the sibling body above
// Actor, Character, TESObjectREFR: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, angle, data, loadedData, location, objectReference, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70, kMapMemoryContext: GUESS(low)
// ActorState, ActorValueOwner, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, TESBoundObject, TESForm: from the included headers, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiNode_ee1330.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/world/TESWorldSpace_30e0c0.h"

class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

constexpr float kDegreesToRadians = 0.0174532925f;
constexpr float kMillisecondsPerSecond = 1000.0f;

// Makes a rotation about the X axis.
inline void MakeXRotation(NiMatrix3& a_matrix, float a_angle)
{
    const float sine = sinf(a_angle);
    const float cosine = cosf(a_angle);
    a_matrix.entry[0][0] = 1.0f;
    a_matrix.entry[0][1] = 0.0f;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = 0.0f;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = sine;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = -sine;
    a_matrix.entry[2][2] = cosine;
}

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object. Partial view: the slots after 6F are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or a creature. Partial view: the members of its own are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// A person. Partial view.
class Character : public Actor
{
};

// The player, with only the calls made here.
class PlayerCharacter : public Character
{
public:
    bool IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// One way a camera behaves. Only the destructor slot is declared.
class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    long         _refCount;  // 08
    std::uint8_t unk0C[0x14];  // 0C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A state that blends from one state to another.
class TransitionState : public TESCameraState
{
public:
    // Aims the blend at another state.
    void SetTargetState(const BSTSmartPointer<TESCameraState>& a_target, float a_blendTime);  // callee at 0x5590f0

    NiQuaternion                    startRotation;     // 20
    NiQuaternion                    endRotation;       // 30
    NiPoint3                        startTranslation;  // 40
    NiPoint3                        endTranslation;    // 4C
    BSTSmartPointer<TESCameraState> originalState;     // 58
    NiPoint3                        zoomTranslation;   // 60
    std::uint32_t                   unk6C;             // 6C
    BSTSmartPointer<TESCameraState> targetState;       // 70
};
static_assert(sizeof(TransitionState) == 0x78, "TransitionState size");

namespace MapCameraStates
{
    // The state in which the player moves over the map.
    class World : public TESCameraState
    {
    public:
        void Function998060(const NiPoint3& a_position);  // callee at 0x998060, declared only
    };

    // The state in which the map closes.
    class Exit : public TESCameraState
    {
    };

    // The state that blends between two map states.
    class Transition : public TransitionState
    {
    public:
        float         blendTime;     // 78
        bool          unk7C;         // 7C
        std::uint32_t unk80;         // 80
    };
    static_assert(offsetof(Transition, unk80) == 0x80, "MapCameraStates::Transition unk80 offset");
}

class TESCamera
{
public:
    virtual ~TESCamera();                                  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                 // 02

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    float                           rotationInput[2];     // 08
    float                           translationInput[3];  // 10
    float                           zoomInput;            // 1C
    NiPointer<NiNode>               cameraRoot;           // 20
    BSTSmartPointer<TESCameraState> currentState;         // 28
    bool                            enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

struct IMapCameraCallbacks;

class MapCamera : public TESCamera
{
public:
    ~MapCamera() override;  // 00
    virtual void Unk_03(NiNode* a_root, const NiPoint3& a_position);  // 03, compared: 0x996740

    float                                        unk38[2];         // 38
    NiPoint3                                     position;         // 40
    std::uint32_t                                unk4C;            // 4C
    TESWorldSpace*                               worldSpace;       // 50
    IMapCameraCallbacks*                         unk58;            // 58
    std::uint32_t                                worldStateIndex;  // 60
    std::uint32_t                                unk64;            // 64
    BSTSmartPointer<MapCameraStates::World>      unk68[2];         // 68
    BSTSmartPointer<MapCameraStates::Exit>       unk78;            // 78
    BSTSmartPointer<MapCameraStates::Transition> unk80;            // 80
    bool                                         playerWasHidden;  // 88
};
static_assert(offsetof(MapCamera, worldSpace) == 0x50, "MapCamera::worldSpace offset");
static_assert(offsetof(MapCamera, unk68) == 0x68, "MapCamera::unk68 offset");
static_assert(sizeof(MapCamera) == 0x90, "MapCamera size");

extern Setting g_fMapTransitionSpeed20bc370;  // data at 0x20bc370
