// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: declarations as in the merged MovementControllerNPC_796be0.h; DropMessages is adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_7_o2.cpp:539
// Adapted bodies: MovementControllerNPC::DropMessages after clearAgents of the cited sibling; its loop walks with an iterator, as the listing keeps the two apart, so BSTArray::Clear of the included header is not used
// MovementControllerNPC, MovementControllerAI, IMovementControllerRegisterInterface, IMovementMessageInterface, IMovementMotionDrivenControl, IMovementSelectIdle, IMovementDirectControl, IMovementPlannerDirectControl, IAnimationSetCallbackFunctor, MovementMessage, IMovementState, ActorState, TESObjectREFR: EXE_RTTI STANDIN; partial views, as in the merged MovementControllerNPC_796be0.h
// Actor, MovementControllerAI::Unk_05, MovementControllerAI::Unk_06, MovementControllerAI::unk010, MovementControllerNPC::unk150, MovementControllerNPC::unk1C0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, actorState1, actorState2, angle, location, loadedData, objectReference, parentCell, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementControllerNPC::unk170, MovementControllerNPC::unk188, MovementControllerNPC::unk1A0, MovementControllerNPC::unk1A8, MovementControllerNPC::unk1B0: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged MovementControllerNPC_795c60.h
// IdleResultMovementData, IdleSelectionMovementData, ISelectIdleFilter, MovementControllerNPC::SelectIdle, IMovementSelectIdle::SelectIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementSelectIdle::StopIdle: GUESS(low); as in the merged MovementControllerNPC_795c60.h
// MovementControllerNPC::pActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementControllerNPC_796be0.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementControllerRegisterInterface::RegisterInterface, IMovementControllerRegisterInterface::UnregisterInterface, IMovementControllerRegisterInterface::GetInterface: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0d60.h
// g_stateName3350a10, g_selectIdleName3350a30, g_messageInterfaceName3350a40: GUESS(low); as in merged units
// g_directControlName324f0b8, g_plannerDirectControlName324f0c0, g_motionDrivenControlName324f0b0: GUESS(low); each stands for the base that is registered under it; the merged PlayerCharacter.h calls the last g_movementInterfaceName324f0b0
// DoGetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot04, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, IMovementState::HasMaxSpeeds11d69f0, a_location: GUESS(low)
// MessageArray, DropMessages, movementMessages, a_messages, a_movementData, a_filter, a_result, a_name, a_interface, message, count, i, Slot02, Slot03, Slot04, Slot05, Actor::Function6af250, unk70, unk0E8: GUESS(low)
// AutoMemContext, BSFixedString, BSIntrusiveRefCounted, BSSpinLock, BSSpinLockGuard, BSTArray, BSTEventSink, BSTSmartPointer, IAnimationGraphManagerHolder, NiPoint3, IMovementInterface, ActorValueOwner, IPostAnimationChannelUpdateFunctor, MagicTarget, TESForm, TESBoundObject, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class AIProcess;
class MovementControllerNPC;
class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
struct IdleResultMovementData;
struct IdleSelectionMovementData;
struct ISelectIdleFilter;

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// partial view: a placed object without its own slots
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What moves: where it is and how it goes there. Partial view up to slot 11.
struct IMovementState : public IMovementInterface
{
    virtual void  Slot01() const;                             // 01
    virtual void  Slot02() const;                             // 02
    virtual void  DoGetLocation(NiPoint3& a_location) const;  // 03
    virtual void  Slot04() const;                             // 04
    virtual float DoGetMovementSpeed() const;                 // 05
    virtual void  Slot06() const;                             // 06
    virtual void  Slot07() const;                             // 07
    virtual void  Slot08() const;                             // 08
    virtual void  Slot09() const;                             // 09
    virtual void  Slot0A() const;                             // 0A
    virtual void  Slot0B() const;                             // 0B
    virtual void  Slot0C() const;                             // 0C
    virtual void  Slot0D() const;                             // 0D
    virtual void  Slot0E() const;                             // 0E
    virtual void  Slot0F() const;                             // 0F
    virtual void  Slot10() const;                             // 10
    virtual std::uint32_t Slot11() const;                     // 11

    bool HasMaxSpeeds11d69f0() const;  // callee at 0x11d69f0
};

// partial view: what an actor is doing, in two words of bits
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// partial view: a person or creature up to the part that thinks for it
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
    std::int32_t Function6af250();  // callee at 0x6af250
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // callee at 0x6a51b0

    std::uint64_t unk0E8[2];        // 0E8
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A message that waits until the controller can act on it; it counts its owners.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};

// The names under which a controller keeps its parts.
extern const BSFixedString g_stateName3350a10;                   // rva: 0x3350a10
extern const BSFixedString g_selectIdleName3350a30;              // rva: 0x3350a30
extern const BSFixedString g_directControlName324f0b8;           // rva: 0x324f0b8
extern const BSFixedString g_plannerDirectControlName324f0c0;    // rva: 0x324f0c0
extern const BSFixedString g_motionDrivenControlName324f0b0;     // rva: 0x324f0b0
extern const BSFixedString g_messageInterfaceName3350a40;        // rva: 0x3350a40

// Where the parts of a movement controller find each other.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                              // 00
    virtual void  RegisterInterface(const BSFixedString& a_name, IMovementInterface* a_interface);  // 01
    virtual void  UnregisterInterface(const BSFixedString& a_name);                                 // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;                                  // 03
    virtual void  Slot04();                                                                         // 04
};

// partial view: the count and the slots up to the one that sets a controller up; the merged MovementControllerNPC_796be0.h names the arbiters and agents that are kept in the storage below
class MovementControllerAI :
    public IMovementControllerRegisterInterface,  // 000
    public BSIntrusiveRefCounted                  // 008
{
public:
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06; the body at 0x1213170 does nothing

    std::uint64_t unk010[34];  // 010
};
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

// partial views: the interfaces that the controller of an actor has, without their own functions
class IMovementMessageInterface : public IMovementInterface
{};
class IMovementMotionDrivenControl : public IMovementInterface
{};
class IMovementDirectControl : public IMovementInterface
{};
class IMovementPlannerDirectControl : public IMovementInterface
{};

// The part of a movement controller that picks and plays idle animations.
class IMovementSelectIdle : public IMovementInterface
{
public:
    virtual bool SelectIdle(const IdleSelectionMovementData& a_movementData, ISelectIdleFilter& a_filter, IdleResultMovementData& a_result);  // 01
    virtual void Slot02();                                                                                                                 // 02
    virtual void Slot03();                                                                                                                 // 03
    virtual void StopIdle();                                                                                                               // 04
    virtual void Slot05();                                                                                                                 // 05
};

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();  // 00
};

// Moves a person or creature. Partial view up to the actor.
class MovementControllerNPC :
    public MovementControllerAI,           // 000
    public IMovementMessageInterface,      // 120
    public IMovementMotionDrivenControl,   // 128
    public IMovementSelectIdle,            // 130
    public IMovementDirectControl,         // 138
    public IMovementPlannerDirectControl,  // 140
    public IAnimationSetCallbackFunctor    // 148
{
public:
    using MessageArray = BSTArray<BSTSmartPointer<MovementMessage>>;

    void Unk_06() override;  // 06, compared: 0x795120
    bool SelectIdle(const IdleSelectionMovementData& a_movementData, ISelectIdleFilter& a_filter, IdleResultMovementData& a_result) override;  // 01 of IMovementSelectIdle, compared: 0x795350

    // Drops the messages of a list and gives its storage back.
    static void DropMessages(MessageArray& a_messages)
    {
        if (a_messages.QBuffer()) {
            MessageArray::iterator message(static_cast<BSTSmartPointer<MovementMessage>*>(a_messages.QBuffer()));
            const std::uint32_t    count = a_messages.QSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                (*message).~BSTSmartPointer();
                ++message;
            }
            a_messages.Deallocate();
            a_messages.size = 0;
        }
    }

    BSSpinLock                                 unk150;            // 150
    MessageArray                               movementMessages;  // 158
    std::uint64_t                              unk170[3];         // 170
    BSTArray<void*>                            unk188;            // 188
    BSSpinLock                                 unk1A0;            // 1A0
    void*                                      unk1A8;            // 1A8
    std::uint64_t                              unk1B0;            // 1B0
    Actor*                                     pActor;            // 1B8
    std::uint64_t                              unk1C0[2];         // 1C0
};
static_assert(offsetof(MovementControllerNPC, movementMessages) == 0x158, "MovementControllerNPC::movementMessages offset");
static_assert(offsetof(MovementControllerNPC, pActor) == 0x1B8, "MovementControllerNPC::pActor offset");
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC size");
