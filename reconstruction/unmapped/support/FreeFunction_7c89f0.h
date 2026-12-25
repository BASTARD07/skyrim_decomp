// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; community declarations; sibling game-code names through ScatterTable_7cfae0.h; what is labelled there in the included bssystem/AutoRegisterFactory.h, leaves/StaticZeroTable.h and unmapped/support/ScatterTable_7cfae0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; specialises the factory manager and registration templates of bssystem/AutoRegisterFactory.h over the table of ScatterTable_7cfae0.h
// Adapted bodies: none.
// BSFixedStringCI: STANDIN EXE_RTTI
// BSTStaticHashMap_7c89f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class name BSTStaticHashMap
// AutoRegisterFactory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, IHandlerFunctor, AutoRegisterCreator, BSTCreateFactoryManager, ActionActivateDoneHandler, AddRagdollHandler, AllowRotationHandler, AnimatedCameraDeltaStartHandler, AnimatedCameraEndHandler, AnimatedCameraStartHandler, AnimationDrivenHandler, AnimationObjectDrawHandler, AnimationObjectLoadHandler, AnticipateAttackHandler, ArrowAttachHandler, ArrowDetachHandler, ArrowReleaseHandler, AttackStopHandler, AttackWinEndHandler, AttackWinStartHandler, BedEnterHandler, BedFurnitureExitHandler, BowDrawnHandler, BowReleaseHandler, BowZoomStartHandler, BowZoomStopHandler, CameraOverrideStartHandler, CameraOverrideStopHandler, CameraShakeHandler, ChairEnterHandler, ChairFurnitureExitHandler, DeathEmoteHandler, DeathStopHandler, DecapitateHandler, DisableCharacterBumperHandler, DisableCharacterPitchHandler, EnableCharacterBumperHandler, EnableCharacterPitchHandler, EndSummonAnimationHandler, ExitCartBeginHandler, ExitCartEndHandler, FlightActionEndHandler, FlightActionEntryEndHandler, FlightActionGrabHandler, FlightActionHandler, FlightActionReleaseHandler, FlightCrashLandStartHandler, FlightCruisingHandler, FlightHoveringHandler, FlightLandEndHandler, FlightLandHandler, FlightLandingHandler, FlightPerchingHandler, FlightTakeOffHandler, GetUpEndHandler, GetUpStartHandler, HeadTrackingOffHandler, HeadTrackingOnHandler, HitFrameHandler, IdleDialogueEnterHandler, IdleDialogueExitHandler, InterruptCastHandler, JumpAnimEventHandler, KillActorHandler, KillMoveEndHandler, KillMoveStartHandler, LeftHandSpellCastHandler, LeftHandSpellFireHandler, MTStateHandler, MotionDrivenHandler, MountDismountEndHandler, NPCAttachHandler, NPCDetachHandler, PairedStopHandler, PickNewIdleHandler, PitchOverrideEndHandler, PitchOverrideStartHandler, PlayerBedEnterHandler, PlayerChairEnterHandler, PlayerFurnitureExitHandler, RagdollStartHandler, RecoilStopHandler, RemoveRagdollHandler, RightHandSpellCastHandler, RightHandSpellFireHandler, RightHandWeaponDrawHandler, RightHandWeaponSheatheHandler, StaggeredStopHandler, StopMountCameraHandler, VampireFeedEndHandler, VoiceSpellCastHandler, VoiceSpellFireHandler, WeaponBeginDrawRightHandler, WeaponBeginSheatheRightHandler, WeaponLeftSwingHandler, WeaponRightSwingHandler, ZeroPitchHandler: EXE_RTTI
// BSTDerivedCreator, Sentinel_20b8ae8, Entry_7cfae0, FixedString_7cfae0, NoOpPreviousValueFunctor_7cfae0, ScatterTable_7cfae0, SetAtImpl, uiSize, uiFree, uiLastFree, pSentinel, pTable: from the included headers, labelled there
// RegisterActorHandlers_7c89f0, ActorHandlerManager_7c89f0, BSTCreateFactoryManager::GetSingleton, BSTCreateFactoryManager::unk00, BSTCreateFactoryManager::table, ActorHandlerTable_7c89f0, BSTStaticHashMap_7c89f0::Insert, SharedString_17eed0, a_text, a_creator, previous, a_name, creator, instance, Handler, Parameter, Parent, T, kText_193a9f8, kText_193aa10, kText_193aa28, kText_193aa40, kText_193aa58, kText_193aa70, kText_193aa88, kText_193aaa8, kText_193aac8, kText_193aae0, kText_193ab00, kText_193ab20, kText_193ab38, kText_193ab58, kText_193ab78, kText_193ab98, kText_193abb8, kText_193abd8, kText_193abf8, kText_193ac08, kText_193ac20, kText_193ac38, kText_193ac50, kText_193ac60, kText_193ac80, kText_193ac98, kText_193acb0, kText_193acc8, kText_193ace8, kText_193ad00, kText_193ad18, kText_193ad30, kText_193ad48, kText_193ad60, kText_193ad78, kText_193ad90, kText_193ada8, kText_193adc0, kText_193add8, kText_193adf8, kText_193ae10, kText_193ae28, kText_193ae48, kText_193ae68, kText_193ae80, kText_193ae98, kText_193aea8, kText_193aec0, kText_193aed8, kText_193aef0, kText_193af08, kText_193af20, kText_193af38, kText_193af50, kText_193af70, kText_193af88, kText_193afa0, kText_193afc0, kText_193afd8, kText_193aff0, kText_193b008, kText_193b020, kText_193b038, kText_193b050, kText_193b068, kText_193b080, kText_193b098, kText_193b0b0, kText_193b0c8, kText_193b0f0, kText_193b108, kText_193b118, kText_193b130, kText_193b148, kText_193b160, kText_193b180, kText_193b1a0, kText_193b1c0, kText_193b1e0, kText_193b200, kText_193b220, kText_193b238, kText_193b258, kText_193b270, kText_193b290, kText_193b2b0, kText_193b2d0, kText_193b2e8, kText_193b300, kText_193b320, kText_193b338, kText_193b348, kText_193b360: GUESS(low)
// BSFixedStringCI_7c89f0: GUESS(low) STANDIN; stands in for BSFixedStringCI, the key class in the type information of the manager
#pragma once

#include "../../bssystem/AutoRegisterFactory.h"
#include "../../leaves/StaticZeroTable.h"
#include "ScatterTable_7cfae0.h"

#include <cstddef>
#include <cstdint>

class BSFixedStringCI;
class Actor;
template <class Handler, class Parameter>
class IHandlerFunctor;

// The name a handler is registered under: a string of the scatter table that may also be made from no text. The type
// information calls the key of the manager BSFixedStringCI; the merged class of that name (FreeFunction_549640.h) has the
// same two constructors on top of the other declaration of the pooled string, so it is no key of this table.
class BSFixedStringCI_7c89f0 : public FixedString_7cfae0
{
public:
    // Pools the text; no text gives the shared empty string. The constructor serves callers with and without a text, as the
    // one of the merged BSFixedStringCI does; the callers of this unit all give one.
    BSFixedStringCI_7c89f0(const char* a_text) :
        FixedString_7cfae0(a_text)
    {
        if (!a_text) {
            Copy(SharedString_17eed0());
        }
    }

    static const FixedString_7cfae0& SharedString_17eed0();  // callee at 0x17eed0, declared only
};

// The scatter table of the actor handler manager. The merged layout has no constructor.
class ActorHandlerTable_7c89f0 : public ScatterTable_7cfae0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    ActorHandlerTable_7c89f0()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = reinterpret_cast<Entry_7cfae0*>(Sentinel_20b8ae8);
        pTable = nullptr;
    }
};

// The map from a handler's name to its maker, with room for 256 of them inside the object: the engine's static hash
// map, which puts the operations by key and value on top of the scatter table.
class BSTStaticHashMap_7c89f0 : public ActorHandlerTable_7c89f0
{
public:
    // Stores the maker under the name; a maker already stored there is replaced.
    void Insert(const FixedString_7cfae0& a_name, void* const& a_creator)
    {
        NoOpPreviousValueFunctor_7cfae0 previous;
        SetAtImpl(a_name, a_creator, previous);
    }
};

// The makers of the actors' animation event handlers, by name. AutoRegisterFactory.h names this manager without its
// storage, and leaves/StaticZeroTable.h holds the accepted unit of its accessor, 0x7d77b0, over a block without members.
// Nothing is taken from there: the accessor and the constructor below are written over the members of the table.
template <>
class BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>
{
public:
    typedef IHandlerFunctor<Actor, BSFixedStringCI> InterfaceType;

    // The one manager, made on first use.
    static BSTCreateFactoryManager& GetSingleton()
    {
        static BSTCreateFactoryManager instance;
        return instance;
    }

    // Starts with an empty table.
    BSTCreateFactoryManager() :
        table()
    {
    }
    ~BSTCreateFactoryManager();

    std::uint64_t unk00;            // 0000
    BSTStaticHashMap_7c89f0 table;  // 0008
};
typedef BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256> ActorHandlerManager_7c89f0;
static_assert(offsetof(ActorHandlerManager_7c89f0, table) == 0x8, "table offset");
// The 256 entries stand inside the table: ScatterTable_7cfae0.h declares their room behind the sentinel.
static_assert(sizeof(ScatterTable_7cfae0::unk18) == 256 * sizeof(Entry_7cfae0), "room for the 256 entries");
static_assert(sizeof(ActorHandlerManager_7c89f0) == 0x1828, "manager size");

// AutoRegisterFactory.h declares this template with a constructor that takes no name. The actor handlers are
// registered under a name that the caller gives.
template <class Parent>
class AutoRegisterFactory<Parent, ActorHandlerManager_7c89f0> : public Parent
{
public:
    // Adds the object to the manager under a_name.
    explicit AutoRegisterFactory(const BSFixedStringCI_7c89f0& a_name)
    {
        void* const creator = this;
        ActorHandlerManager_7c89f0::GetSingleton().table.Insert(a_name, creator);
    }
};

// Registers a maker of T for the actors under the given name.
template <class T>
class AutoRegisterCreator<T, ActorHandlerManager_7c89f0> :
    public AutoRegisterFactory<BSTDerivedCreator<T, ActorHandlerManager_7c89f0::InterfaceType>, ActorHandlerManager_7c89f0>
{
public:
    // Hands the name to the base, which does the registration.
    explicit AutoRegisterCreator(const BSFixedStringCI_7c89f0& a_name) :
        AutoRegisterFactory<BSTDerivedCreator<T, ActorHandlerManager_7c89f0::InterfaceType>, ActorHandlerManager_7c89f0>(a_name)
    {
    }
};

// The handlers, declared only: a registration names its product.
class ActionActivateDoneHandler;
class AddRagdollHandler;
class AllowRotationHandler;
class AnimatedCameraDeltaStartHandler;
class AnimatedCameraEndHandler;
class AnimatedCameraStartHandler;
class AnimationDrivenHandler;
class AnimationObjectDrawHandler;
class AnimationObjectLoadHandler;
class AnticipateAttackHandler;
class ArrowAttachHandler;
class ArrowDetachHandler;
class ArrowReleaseHandler;
class AttackStopHandler;
class AttackWinEndHandler;
class AttackWinStartHandler;
class BedEnterHandler;
class BedFurnitureExitHandler;
class BowDrawnHandler;
class BowReleaseHandler;
class BowZoomStartHandler;
class BowZoomStopHandler;
class CameraOverrideStartHandler;
class CameraOverrideStopHandler;
class CameraShakeHandler;
class ChairEnterHandler;
class ChairFurnitureExitHandler;
class DeathEmoteHandler;
class DeathStopHandler;
class DecapitateHandler;
class DisableCharacterBumperHandler;
class DisableCharacterPitchHandler;
class EnableCharacterBumperHandler;
class EnableCharacterPitchHandler;
class EndSummonAnimationHandler;
class ExitCartBeginHandler;
class ExitCartEndHandler;
class FlightActionEndHandler;
class FlightActionEntryEndHandler;
class FlightActionGrabHandler;
class FlightActionHandler;
class FlightActionReleaseHandler;
class FlightCrashLandStartHandler;
class FlightCruisingHandler;
class FlightHoveringHandler;
class FlightLandEndHandler;
class FlightLandHandler;
class FlightLandingHandler;
class FlightPerchingHandler;
class FlightTakeOffHandler;
class GetUpEndHandler;
class GetUpStartHandler;
class HeadTrackingOffHandler;
class HeadTrackingOnHandler;
class HitFrameHandler;
class IdleDialogueEnterHandler;
class IdleDialogueExitHandler;
class InterruptCastHandler;
class JumpAnimEventHandler;
class KillActorHandler;
class KillMoveEndHandler;
class KillMoveStartHandler;
class LeftHandSpellCastHandler;
class LeftHandSpellFireHandler;
class MTStateHandler;
class MotionDrivenHandler;
class MountDismountEndHandler;
class NPCAttachHandler;
class NPCDetachHandler;
class PairedStopHandler;
class PickNewIdleHandler;
class PitchOverrideEndHandler;
class PitchOverrideStartHandler;
class PlayerBedEnterHandler;
class PlayerChairEnterHandler;
class PlayerFurnitureExitHandler;
class RagdollStartHandler;
class RecoilStopHandler;
class RemoveRagdollHandler;
class RightHandSpellCastHandler;
class RightHandSpellFireHandler;
class RightHandWeaponDrawHandler;
class RightHandWeaponSheatheHandler;
class StaggeredStopHandler;
class StopMountCameraHandler;
class VampireFeedEndHandler;
class VoiceSpellCastHandler;
class VoiceSpellFireHandler;
class WeaponBeginDrawRightHandler;
class WeaponBeginSheatheRightHandler;
class WeaponLeftSwingHandler;
class WeaponRightSwingHandler;
class ZeroPitchHandler;

// The names the handlers are registered under.
extern const char kText_193a9f8[];
extern const char kText_193aa10[];
extern const char kText_193aa28[];
extern const char kText_193aa40[];
extern const char kText_193aa58[];
extern const char kText_193aa70[];
extern const char kText_193aa88[];
extern const char kText_193aaa8[];
extern const char kText_193aac8[];
extern const char kText_193aae0[];
extern const char kText_193ab00[];
extern const char kText_193ab20[];
extern const char kText_193ab38[];
extern const char kText_193ab58[];
extern const char kText_193ab78[];
extern const char kText_193ab98[];
extern const char kText_193abb8[];
extern const char kText_193abd8[];
extern const char kText_193abf8[];
extern const char kText_193ac08[];
extern const char kText_193ac20[];
extern const char kText_193ac38[];
extern const char kText_193ac50[];
extern const char kText_193ac60[];
extern const char kText_193ac80[];
extern const char kText_193ac98[];
extern const char kText_193acb0[];
extern const char kText_193acc8[];
extern const char kText_193ace8[];
extern const char kText_193ad00[];
extern const char kText_193ad18[];
extern const char kText_193ad30[];
extern const char kText_193ad48[];
extern const char kText_193ad60[];
extern const char kText_193ad78[];
extern const char kText_193ad90[];
extern const char kText_193ada8[];
extern const char kText_193adc0[];
extern const char kText_193add8[];
extern const char kText_193adf8[];
extern const char kText_193ae10[];
extern const char kText_193ae28[];
extern const char kText_193ae48[];
extern const char kText_193ae68[];
extern const char kText_193ae80[];
extern const char kText_193ae98[];
extern const char kText_193aea8[];
extern const char kText_193aec0[];
extern const char kText_193aed8[];
extern const char kText_193aef0[];
extern const char kText_193af08[];
extern const char kText_193af20[];
extern const char kText_193af38[];
extern const char kText_193af50[];
extern const char kText_193af70[];
extern const char kText_193af88[];
extern const char kText_193afa0[];
extern const char kText_193afc0[];
extern const char kText_193afd8[];
extern const char kText_193aff0[];
extern const char kText_193b008[];
extern const char kText_193b020[];
extern const char kText_193b038[];
extern const char kText_193b050[];
extern const char kText_193b068[];
extern const char kText_193b080[];
extern const char kText_193b098[];
extern const char kText_193b0b0[];
extern const char kText_193b0c8[];
extern const char kText_193b0f0[];
extern const char kText_193b108[];
extern const char kText_193b118[];
extern const char kText_193b130[];
extern const char kText_193b148[];
extern const char kText_193b160[];
extern const char kText_193b180[];
extern const char kText_193b1a0[];
extern const char kText_193b1c0[];
extern const char kText_193b1e0[];
extern const char kText_193b200[];
extern const char kText_193b220[];
extern const char kText_193b238[];
extern const char kText_193b258[];
extern const char kText_193b270[];
extern const char kText_193b290[];
extern const char kText_193b2b0[];
extern const char kText_193b2d0[];
extern const char kText_193b2e8[];
extern const char kText_193b300[];
extern const char kText_193b320[];
extern const char kText_193b338[];
extern const char kText_193b348[];
extern const char kText_193b360[];

// Registers the makers of all handlers of the actors' animation events, once.
void RegisterActorHandlers_7c89f0();  // compared: 0x7c89f0
