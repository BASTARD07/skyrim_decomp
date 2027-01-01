// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Actor::GetActorHandle and WorldToHavok from the sibling file below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2.cpp:724
// TESObjectREFR, Actor: EXE_RTTI STANDIN; partial views with the members this unit uses
// AIProcess, bhkCharacterController, hkpCharacterContext, hkpCollidable, hkpTypedBroadPhaseHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ProcessInWater, a_collidable, a_waterHeight, a_deltaTime, currentProcess, context, waterHeight, hkpCharacterStateType, kSwimming, shape, shapeKey, motion, parent, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, id, type, objectQualityType, collisionFilterInfo, COL_LAYER, kDeadBip, kCharController, GetWaterHeight, GetHeight, IsMoving, characterType, stateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearVelocity, gain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldImpl: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetCharController, GetActorHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetState, GetHavokObject, WorldToHavok, kWorldToHavok, a_length, GetCollisionLayer, kLayerMask, g_taskQueue3242650, SlotNNN, unknownNN: GUESS(low); names of merged units where they have one
// The merged unmapped/support/TESObjectREFR_2f58a0.h calls the slot of the base class Func156_14029B1D0, the CrashLogger name.
// BSPointerHandle, GetHandle, BSHandleRefObject, TESForm, OBJ_REFR, TaskQueueInterface, Context_524e30, Function524e30, hkReferencedObject: from the included headers, labelled there
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/TaskQueueInterface_667b10.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"
#include "unmapped/support/FreeFunction_524e30.h"

class Actor;

enum class COL_LAYER : std::uint32_t
{
    kCharController = 30,
    kDeadBip = 32
};

struct hkpTypedBroadPhaseHandle
{
    static constexpr std::uint32_t kLayerMask = 0x7F;

    // The kind of body, from the low bits of the filter word.
    COL_LAYER GetCollisionLayer() const { return static_cast<COL_LAYER>(collisionFilterInfo & kLayerMask); }

    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};

struct hkpCollidable
{
    const void*              shape;                // 00
    std::uint32_t            shapeKey;             // 08
    const void*              motion;               // 10
    const hkpCollidable*     parent;               // 18
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

enum hkpCharacterStateType : std::uint32_t
{
    kSwimming = 5
};

class hkpCharacterContext : public hkReferencedObject
{
public:
    ~hkpCharacterContext() override;  // 00; the two slots behind it are left out

    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    std::uint32_t         characterType;          // 10
    const void*           stateManager;           // 18
    hkpCharacterStateType currentState;           // 20
    hkpCharacterStateType previousState;          // 24
    bool                  filterEnable;           // 28
    float                 maxLinearAcceleration;  // 2C
    float                 maxLinearVelocity;      // 30
    float                 gain;                   // 34
};
static_assert(offsetof(hkpCharacterContext, currentState) == 0x20, "hkpCharacterContext::currentState offset");
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

class bhkCharacterController
{
public:
    virtual void Slot000();  // 000
    virtual void Slot001();  // 001
    virtual void Slot002();  // 002
    virtual void Slot003();  // 003
    virtual void Slot004();  // 004
    virtual void Slot005();  // 005
    virtual void Slot006();  // 006
    virtual void Slot007();  // 007
    virtual void Slot008();  // 008
    virtual void Slot009();  // 009
    virtual void Slot00A();  // 00A
    virtual void Slot00B();  // 00B
    virtual void Slot00C();  // 00C
    virtual void Slot00D();  // 00D
    virtual void Slot00E();  // 00E
    virtual void*           GetWorldImpl() const;    // 00F
    virtual Context_524e30* GetHavokObject() const;  // 010; the world object, in the view that Function524e30 takes

    std::uint8_t        unknown008[0x1D8];  // 008
    hkpCharacterContext context;            // 1E0
    std::uint8_t        unknown218[0x20];   // 218
    float               waterHeight;        // 238
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(offsetof(bhkCharacterController, waterHeight) == 0x238, "bhkCharacterController::waterHeight offset");

class AIProcess
{
public:
    bhkCharacterController* GetCharController();  // callee at 0x722110
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot03B();  // 03B
    virtual void Slot03C();  // 03C
    virtual void Slot03D();  // 03D
    virtual void Slot03E();  // 03E
    virtual void Slot03F();  // 03F
    virtual void Slot040();  // 040
    virtual void Slot041();  // 041
    virtual void Slot042();  // 042
    virtual void Slot043();  // 043
    virtual void Slot044();  // 044
    virtual void Slot045();  // 045
    virtual void Slot046();  // 046
    virtual void Slot047();  // 047
    virtual void Slot048();  // 048
    virtual void Slot049();  // 049
    virtual void Slot04A();  // 04A
    virtual void Slot04B();  // 04B
    virtual void Slot04C();  // 04C
    virtual void Slot04D();  // 04D
    virtual void Slot04E();  // 04E
    virtual void Slot04F();  // 04F
    virtual void Slot050();  // 050
    virtual void Slot051();  // 051
    virtual void Slot052();  // 052
    virtual void Slot053();  // 053
    virtual void Slot054();  // 054
    virtual void Slot055();  // 055
    virtual void Slot056();  // 056
    virtual void Slot057();  // 057
    virtual void Slot058();  // 058
    virtual void Slot059();  // 059
    virtual void Slot05A();  // 05A
    virtual void Slot05B();  // 05B
    virtual void Slot05C();  // 05C
    virtual void Slot05D();  // 05D
    virtual void Slot05E();  // 05E
    virtual void Slot05F();  // 05F
    virtual void Slot060();  // 060
    virtual void Slot061();  // 061
    virtual void Slot062();  // 062
    virtual void Slot063();  // 063
    virtual void Slot064();  // 064
    virtual void Slot065();  // 065
    virtual void Slot066();  // 066
    virtual void Slot067();  // 067
    virtual void Slot068();  // 068
    virtual void Slot069();  // 069
    virtual void Slot06A();  // 06A
    virtual void Slot06B();  // 06B
    virtual void Slot06C();  // 06C
    virtual void Slot06D();  // 06D
    virtual void Slot06E();  // 06E
    virtual void Slot06F();  // 06F
    virtual void Slot070();  // 070
    virtual void Slot071();  // 071
    virtual void Slot072();  // 072
    virtual void Slot073();  // 073
    virtual void Slot074();  // 074
    virtual void Slot075();  // 075
    virtual void Slot076();  // 076
    virtual void Slot077();  // 077
    virtual void Slot078();  // 078
    virtual void Slot079();  // 079
    virtual void Slot07A();  // 07A
    virtual void Slot07B();  // 07B
    virtual void Slot07C();  // 07C
    virtual void Slot07D();  // 07D
    virtual void Slot07E();  // 07E
    virtual void Slot07F();  // 07F
    virtual void Slot080();  // 080
    virtual void Slot081();  // 081
    virtual void Slot082();  // 082
    virtual void Slot083();  // 083
    virtual void Slot084();  // 084
    virtual void Slot085();  // 085
    virtual void Slot086();  // 086
    virtual void Slot087();  // 087
    virtual void Slot088();  // 088
    virtual void Slot089();  // 089
    virtual void Slot08A();  // 08A
    virtual void Slot08B();  // 08B
    virtual void Slot08C();  // 08C
    virtual void Slot08D();  // 08D
    virtual void Slot08E();  // 08E
    virtual void Slot08F();  // 08F
    virtual void Slot090();  // 090
    virtual void Slot091();  // 091
    virtual void Slot092();  // 092
    virtual void Slot093();  // 093
    virtual void Slot094();  // 094
    virtual void Slot095();  // 095
    virtual void Slot096();  // 096
    virtual void Slot097();  // 097
    virtual void Slot098();  // 098
    virtual void Slot099();  // 099
    virtual void Slot09A();  // 09A
    virtual void Slot09B();  // 09B
    virtual bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime);  // 09C, 0x2f58a0

    float GetWaterHeight() const;  // callee at 0x2f5860

    OBJ_REFR     data;             // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime) override;  // 09C; compared: 0x696bc0

    bool  IsMoving() const;   // callee at 0x6aefa0
    float GetHeight() const;  // callee at 0x685a30

    // The handle that stands for this actor.
    BSPointerHandle<Actor> GetActorHandle() { return GetHandle(this); }

    std::uint8_t unknown60[0x98];  // 60
    AIProcess*   currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Turns a length of the game world into one of the physics world.
inline float WorldToHavok(float a_length)
{
    constexpr float kWorldToHavok = 0.0142875f;
    return a_length * kWorldToHavok;
}

extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650
