// Source exposure: mixed (the pinned image listing; the sibling symbol map tesv-2013-map, a linker map; CrashLogger PDB names; CommonLibSSE-NG declarations; names of the sibling decompilation through the project's draft of AIProcess::LoadGame; what is labelled there in the included bscore/BSSpinLockGuard_199fa0.h, bscore/BSTArray_73c7e0.h, bscore/BSTSmartPointer.h, declarations/TESForm.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/saveload/BGSSaveGameBuffer.h and bscore/BSFixedString.h; declarations of skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h and skyrim_shared/saveload/HandleManager18ff80_442be0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the member layout follows the CrashLogger PDB and the project's draft of AIProcess::LoadGame, whose sibling source is cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_f_o2.cpp:10 (CC0-1.0; names of members only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14020fc00.cpp:550 resembles EmptyHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_8_o2.cpp:220 resembles ItemArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x6f72c0 AIProcess::SaveGame
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BGSEquipSlot, BGSListForm, MagicItem, TESBoundObject, TESIdleForm, TESPackage, TESShout, TESTopic, TESTopicInfo, TESObjectREFR, Actor, Character, BGSSaveFormBuffer, BGSSaveFormBuffer::sub_14053F170, AITimeStamp, AITimer, CachedValues, ActorPackage, DialogueItem, ActorKnowledge, InventoryEntryData, EquippedObject, EquippedObject::object, EquippedObject::slot, Data208, Data208::unk00, Data208::next, DetectionEvent, QueuedDialogueType, BGSAttackData, MiddleLowProcessData, MiddleLowProcessData::hourPackageEvaluated, MiddleHighProcessData, MiddleHighProcessData::runOncePackage, MiddleHighProcessData::deadDetectList, MiddleHighProcessData::furniturePathPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData::lastSeenPosition, MiddleHighProcessData::bleedoutAttacker, MiddleHighProcessData::wardState, MiddleHighProcessData::itemstoEquipUnequip, MiddleHighProcessData::activeEffects, MiddleHighProcessData::unk1F8, MiddleHighProcessData::unk1FA, MiddleHighProcessData::unk200, MiddleHighProcessData::occupiedFurniture, MiddleHighProcessData::unk20C, MiddleHighProcessData::unk210, MiddleHighProcessData::commandingActor, MiddleHighProcessData::furnitureIdle, MiddleHighProcessData::unk230, MiddleHighProcessData::currentPackageSpell, MiddleHighProcessData::unk248, MiddleHighProcessData::bothHands, MiddleHighProcessData::lastIdlePlayed, MiddleHighProcessData::unk290, MiddleHighProcessData::currentFurnitureSubgraphID: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData::unk298, MiddleHighProcessData::unk29C, MiddleHighProcessData::unk2A0, MiddleHighProcessData::unk2A4, MiddleHighProcessData::unk2B0, MiddleHighProcessData::bleedoutRate, MiddleHighProcessData::unk2B8, MiddleHighProcessData::maximumWardPower, MiddleHighProcessData::unk2C0, MiddleHighProcessData::alphaMult, MiddleHighProcessData::scriptRefractPower, MiddleHighProcessData::unk2D0, MiddleHighProcessData::unk2E0, MiddleHighProcessData::reservationSlot, MiddleHighProcessData::currentFurnitureMarkerID, MiddleHighProcessData::unk2EC, MiddleHighProcessData::unk2F8, MiddleHighProcessData::unk2FC, MiddleHighProcessData::unk300, MiddleHighProcessData::unk304, MiddleHighProcessData::unk308, MiddleHighProcessData::unk310: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData::unk312, MiddleHighProcessData::unk314, MiddleHighProcessData::unk316, MiddleHighProcessData::pickPocketed, MiddleHighProcessData::summonedCreature, MiddleHighProcessData::unk31E, MiddleHighProcessData::unk31F, MiddleHighProcessData::unk320, MiddleHighProcessData::unk321, MiddleHighProcessData::beenAttacked, MiddleHighProcessData::doNoDamage, MiddleHighProcessData::soulTrapped, MiddleHighProcessData::unk326, MiddleHighProcessData::unk327, MiddleHighProcessData::unk328, MiddleHighProcessData::preventCombat, MiddleHighProcessData::unk32A, MiddleHighProcessData::isFleeing, MiddleHighProcessData::unk32C, MiddleHighProcessData::hostileGuard, MiddleHighProcessData::unk32E, MiddleHighProcessData::unk32F, MiddleHighProcessData::unk330: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData::inDeferredKill, HighProcessData, HighProcessData::voiceState, HighProcessData::currentShout, HighProcessData::currentShoutVariation, HighProcessData::voiceTimeElapsed, HighProcessData::voiceRecoveryTime, HighProcessData::healthRegenDelay, HighProcessData::staminaRegenDelay, HighProcessData::magickaRegenDelay, HighProcessData::unk028, HighProcessData::lastExtDoorActivated, HighProcessData::fadeState, HighProcessData::fadeAlpha, HighProcessData::fadeTrigger, HighProcessData::headTracked, HighProcessData::unk15E, HighProcessData::headTrackTargetTimer, HighProcessData::lastTarget, HighProcessData::pathLookAtTarget, HighProcessData::unk180, HighProcessData::unk1E0, HighProcessData::bumpTimer, HighProcessData::unk1F8: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData::bumpedState, HighProcessData::takeBackTimer, HighProcessData::unk208, HighProcessData::avoidWaitTimer, HighProcessData::knowledgeArray, HighProcessData::queueofGreetings, HighProcessData::attackData, HighProcessData::unk270, HighProcessData::unk278, HighProcessData::unk290, HighProcessData::unk294, HighProcessData::unk298, HighProcessData::clearTalkToListTimer, HighProcessData::maxAlpha, HighProcessData::unk2A4, HighProcessData::unk2A8, HighProcessData::checkToTalkTimer, HighProcessData::unk2B4, HighProcessData::unk2B8, HighProcessData::unk2C0, HighProcessData::unk2C8, HighProcessData::unk2D0, HighProcessData::leftWeaponLastPos, HighProcessData::rightWeaponLastPos, HighProcessData::greetActor, HighProcessData::soundDelay: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData::greetingTimer, HighProcessData::exclusiveTimer, HighProcessData::idleTimer, HighProcessData::detectGreetTimer, HighProcessData::breathTimer, HighProcessData::voiceTimer, HighProcessData::dyingTimer, HighProcessData::awarePlayerTimer, HighProcessData::unk344, HighProcessData::currentProcessIdle, HighProcessData::unk354, HighProcessData::unk358, HighProcessData::greetTopic, HighProcessData::unk368, HighProcessData::unk36C, HighProcessData::unk378, HighProcessData::numberGuardsPursuing, HighProcessData::reEquipArmorTimer, HighProcessData::detectionModifier, HighProcessData::detectionModifierTimer, HighProcessData::lightLevel, HighProcessData::unk3C0, HighProcessData::unk3D0, HighProcessData::actorsGeneratedDetectionEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData::unk3E8, HighProcessData::unk3F0, HighProcessData::unk3F8, HighProcessData::unk430, HighProcessData::unk448, HighProcessData::unk450, HighProcessData::unk451, HighProcessData::unk452, HighProcessData::greetingPlayer, HighProcessData::unk455, HighProcessData::unk456, HighProcessData::detectAlert, HighProcessData::inCommandState, HighProcessData::unk45A, HighProcessData::unk45B, HighProcessData::unk45C, HighProcessData::unk45D, HighProcessData::unk45E, HighProcessData::isDualCasting, HighProcessData::getPlantedExplosive, HighProcessData::approachingAutoTeleportDoor, HighProcessData::arrested, HighProcessData::unk463, HighProcessData::unk464, HighProcessData::unk465, HighProcessData::unk466, HighProcessData::unk467, HighProcessData::unk469: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData::unk46A, HighProcessData::deathDialogue, HighProcessData::fistsDrawn, HighProcessData::unk46D, HighProcessData::unk46E, HighProcessData::allowRotation, HighProcessData::doorActivated, HighProcessData::unk471, HighProcessData::aggroRadiusStarted, AIProcess, AIProcess::SaveGame, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::currentPackage, AIProcess::hourLastProcessed, AIProcess::dateLastProcessed, AIProcess::cachedValues, AIProcess::numberItemsActivate, AIProcess::genericLocations, AIProcess::essentialDownTimer, AIProcess::deathTime, AIProcess::trackedDamage, AIProcess::equippedForms, AIProcess::unk0B8, AIProcess::equippedObjects, AIProcess::unk100, AIProcess::unk108, AIProcess::unk120, AIProcess::unk128: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::unk130, AIProcess::unk134, AIProcess::lowProcessFlags, AIProcess::skippedTimeStampForPathing, AIProcess::ignoringCombat: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target, ActorPackage::currentProcedureIndex, ActorPackage::packageStartTime, ActorPackage::modifiedPackageFlag, ActorPackage::modifiedInterruptFlag, ActorPackage::actorPackageFlags, ActorPackage::preferredSpeed, ActorPackage::pad2C, ActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAttackData::event, MiddleHighProcessData::unk000, MiddleHighProcessData::unk1D0, HighProcessData::headTrackTarget, HighProcessData::unk370, ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceList, ReferenceList::item, ReferenceList::next, DetectionEvent::level, DetectionEvent::position, DetectionEvent::time, DetectionEvent::actor, KnowledgeEntry, KnowledgeEntry::formID, KnowledgeEntry::knowledge, ReanimateData, ReanimateData::spell, HighProcessData::idleTarget, HighProcessData::lipSynchAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Data208::expiration, Data208::reference, AITimeStamp::value: GUESS(low); as in the draft of AIProcess::LoadGame
// Character::ShouldSaveAnimationData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveFormBuffer::SaveFormID: SYMBOLS(tesv-2013-map)
// BGSSaveFormBuffer::SaveString, AITimeStamp::SaveGame, AITimer::SaveGame, AITimer::start, AITimer::delay, CachedValues::SaveGame, ActorPackage::SaveGame, DialogueItem::SaveGame, ActorKnowledge::SaveGame, InventoryEntryData::Function228e80, HandleCopy, AnimationRequest, ItemArray, ItemArray::QBuffer, PathingStreamSaveGame, PathingStreamSaveGame::buffer, Data208::Write11fe750, Data208::SaveGame, DetectionEvent::SaveGame, QueuedDialogueType::SaveGame, QueuedDialogueType::type, QueuedDialogueType::priority, QueuedDialogueType::topic, QueuedDialogueType::topicInfo, ReanimateData::SaveGame, ReanimateData::caster, ActionSetCallback, ActionSetCallback::animEvent, ActionSetCallback::actionIndex, EventSetCallback, EventSetCallback::actor: GUESS(low)
// EventSetCallback::animEvent, AnimationSetEntry, AnimationSetEntry::animations, AnimationSetEntry::requests, AnimationRequestList, AnimationRequestList::Function6bd610, MiddleHighProcessData::animationSets, MiddleHighProcessData::animationSetLock, MiddleHighProcessData::weaponSetCallback, HighProcessData::reanimateData, AIProcess::Function7287b0, NoAttackEvent545380, SaveQueuedItems733ff0, SaveAnimationSet7dab90, EmptyHandle, GetItem, GetHeld, GetText, RefrPointer17ebe0, RefrHandleCopy, ActorHandleCopy, g_invalidHandle219e55c: GUESS(low)
// PathingStreamSaveGame::unk00, BGSAttackData::unk00, ActionSetCallback::unk10, ActionSetCallback::unk30, MiddleHighProcessData::unk0A0, MiddleHighProcessData::unk0F4, MiddleHighProcessData::unk190, MiddleHighProcessData::unk1A8, MiddleHighProcessData::unk204, MiddleHighProcessData::unk21C, MiddleHighProcessData::unk238, MiddleHighProcessData::unk270, MiddleHighProcessData::unk288, MiddleHighProcessData::unk2A8, MiddleHighProcessData::unk2C4, MiddleHighProcessData::unk30A, MiddleHighProcessData::unk311, MiddleHighProcessData::unk313, MiddleHighProcessData::unk315, MiddleHighProcessData::unk31D, MiddleHighProcessData::unk323, MiddleHighProcessData::unk331, MiddleHighProcessData::unk333, HighProcessData::unk004: GUESS(low); placeholder names, the number is the offset
// HighProcessData::unk0DC, HighProcessData::unk0F0, HighProcessData::unk164, HighProcessData::unk1E4, HighProcessData::unk204, HighProcessData::unk214, HighProcessData::unk238, HighProcessData::unk260, HighProcessData::unk2AC, HighProcessData::unk2C4, HighProcessData::unk2CC, HighProcessData::unk2DA, HighProcessData::unk2FC, HighProcessData::unk330, HighProcessData::unk37C, HighProcessData::unk398, HighProcessData::unk3AC, HighProcessData::unk3B0, HighProcessData::unk3B4, HighProcessData::unk3C4, HighProcessData::unk3D4, HighProcessData::unk3E0, HighProcessData::unk3FA, HighProcessData::unk3FC, HighProcessData::unk438, HighProcessData::unk44A, HighProcessData::unk44C, HighProcessData::unk44E, HighProcessData::unk44F, HighProcessData::unk458: GUESS(low); placeholder names, the number is the offset
// HighProcessData::unk468, HighProcessData::unk473, AIProcess::unk05C, AIProcess::unk080, AIProcess::unk09C, AIProcess::unk110, AIProcess::unk137, AIProcess::unk13A: GUESS(low); placeholder names, the number is the offset
// BSSpinLock, BSSpinLockGuard, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, _data, _size, CountedObject, BSTSmartPointer, Reset, ptr, BSPointerHandleLookup, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer, Lookup, get, BSFixedString, value, BGSSaveGameBuffer, BeginBlock, GetActor, PatchVariable, SaveDataEndian, SaveForm, SaveVariable, bufferPosition: from the included headers, labelled there
// GetArraySize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the size is a parameter of its own here
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); the class is that of skyrim_shared/saveload/HandleManager18ff80_442be0.h
// QueuedItem: CRASHLOGGER_PDB(59818@2026.10.24)
// LipSynchAnim, SaveListNode, T, size, a_buffer, a_failed, a_flags, a_formID, a_handle, a_list, a_out, a_text, a_unusedMetaDataArg, actor, animations, array, attackEvent, avoidCount, avoidPlace, bothHandsValue, buffer, deadCount, entry, equippedCount, greeting, greetingCount, guard, handle, hasCachedValues, hasDetectionEvent, hasGreetings, hasRetiredPart, hasGreetTopic, hasLipSynch, i, index, items, knowledgeCount, locationCount, locationPlace, node, place, pointer, queuedCount, queuedPlace, requests, sizePlace, start, stored, stream, text, unknown, value_type: GUESS(low); own names of parameters and locals
// Adapted bodies: GetArraySize (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79, CC0-1.0). The origin check reports EmptyHandle as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14020fc00.cpp:550 (CC0-1.0), ItemArray::operator[] as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_8_o2.cpp:220 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// TESForm: from declarations/TESForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_73c7e0.h"
#include "bscore/BSTSmartPointer.h"
#include "declarations/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer.h"

class Actor;
class DialogueItem;
struct LipSynchAnim;
struct QueuedItem;
struct SaveListNode;

// A point or a direction in the world.
struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The name of the event that stands for no attack.
const BSFixedString& NoAttackEvent545380();  // external: 0x545380

// Kinds of forms the process points at.
class BGSEquipSlot : public TESForm {};
class BGSListForm : public TESForm {};
class MagicItem : public TESForm {};
class TESBoundObject : public TESForm {};
class TESIdleForm : public TESForm {};
class TESPackage : public TESForm {};
class TESShout : public TESForm {};
class TESTopic : public TESForm {};
class TESTopicInfo : public TESForm {};

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
// A living object.
class Actor : public TESObjectREFR
{
};
// The class of people and creatures.
class Character : public Actor
{
public:
    // Tells whether the state of the animations belongs in the saved game.
    bool ShouldSaveAnimationData();  // external: 0x67d8c0
};

// The stored handles of a reference and of an actor.
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;
// The handle that names nobody; it is defined in the image.
extern const std::uint32_t g_invalidHandle219e55c;

// Looks up the handles of actors.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager. The body
    // stays visible, as in main's header of this manager: the callers show that the output's address is not kept.
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// The counted pointers that the two handles are looked up into.
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// The save buffer of one form.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    // Writes a form id.
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_unusedMetaDataArg);  // external: 0x639a80
    // Writes a text.
    void SaveString(const char* a_text, std::uint32_t a_flags);              // external: 0x639b90
    // Writes the items of a list, each through its own function.
    void sub_14053F170(SaveListNode* a_list);  // external: 0x5bc2d0
};

// Writes the items that wait to be put on or taken off and returns how many there are.
std::uint32_t SaveQueuedItems733ff0(QueuedItem* items, BGSSaveFormBuffer* buffer);                               // external: 0x733ff0
// One request that belongs to an animation set; only its address is handled here.
struct AnimationRequest;

// Writes one animation set and its requests.
void SaveAnimationSet7dab90(BGSSaveFormBuffer* buffer, void* animations, const BSTArray<AnimationRequest*>& requests,
                            bool unknown);  // external: 0x7dab90

// A moment on the clock of the processes.
struct AITimeStamp
{
    // Writes the moment.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // external: 0x736f90

    float value;  // 0
};
// A moment and the time to wait after it.
struct AITimer
{
    // Writes both values.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // external: 0x736e90

    float start;  // 0
    float delay;  // 4
};
// Values of the actor that are kept at hand.
class CachedValues
{
public:
    // Writes the values.
    void SaveGame(BGSSaveFormBuffer* buffer);  // external: 0x738910
};
struct ActorPackageData;

// A package that the actor runs.
struct ActorPackage
{
    // Writes the package and how far it is.
    void SaveGame(BGSSaveFormBuffer* buffer);  // external: 0x6e0680

    BSSpinLock      packageLock;            // 00
    TESPackage*     package;                // 08
    ActorPackageData* data;                 // 10
    ObjectRefHandle target;                 // 18
    std::int32_t    currentProcedureIndex;  // 1C
    float           packageStartTime;       // 20
    std::uint32_t   modifiedPackageFlag;    // 24
    std::uint16_t   modifiedInterruptFlag;  // 28
    std::uint8_t    actorPackageFlags;      // 2A
    std::uint8_t    preferredSpeed;         // 2B
    std::uint32_t   pad2C;                  // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");
// A line that is being said.
class DialogueItem
{
public:
    // Writes the line.
    void SaveGame(BGSSaveFormBuffer* buffer);  // external: 0x5eca60
};
// What an actor knows about another one.
class ActorKnowledge
{
public:
    // Writes the knowledge.
    void SaveGame(BGSSaveFormBuffer* buffer);  // external: 0x7c40d0
};
// One kind of item in an inventory.
class InventoryEntryData
{
public:
    // guess: returns the number that the save keeps for the entry.
    std::int32_t Function228e80();  // external: 0x228e80
};

// A stored handle, copied for a lookup.
template <class T>
struct HandleCopy : public BSPointerHandle<T>
{
    // Takes over the stored handle.
    explicit HandleCopy(const BSPointerHandle<T>& stored) { this->handle = stored.handle; }
};
// The copies of the two handles.
using RefrHandleCopy = HandleCopy<TESObjectREFR>;
using ActorHandleCopy = HandleCopy<Actor>;

// The handle that names no reference.
inline ObjectRefHandle EmptyHandle()
{
    ObjectRefHandle handle;
    handle.handle = g_invalidHandle219e55c;
    return handle;
}

// An engine array with access to its elements.
template <class T>
struct ItemArray : public BSTArray<T>
{
    // The block that holds the elements.
    void* QBuffer() const { return this->_data; }
    // The element at the place.
    T& operator[](std::uint32_t index) const { return static_cast<T*>(QBuffer())[index]; }
};

// One element of an array; the shared array type has no access of its own.
template <class T>
inline T& GetItem(const BSTArray<T>& array, std::uint32_t index)
{
    return static_cast<const ItemArray<T>&>(array)[index];
}

// The characters of a shared text; main's BSFixedString only declares its own reader out of line.
inline const char* GetText(const BSFixedString& text)
{
    return text.value;
}

// How many elements a save writes for an array: none when there is no array. A caller may have no array: the save code
// around 0x1753b5 reaches its array through a pointer that can be null. The size comes by reference, so that it is only
// read from an array that exists.
template <class T>
inline std::uint32_t GetArraySize(const BSTArray<T>* array, const std::uint32_t& size)
{
    return array ? size : 0;
}

// The object a smart pointer holds.
template <class T>
inline T* GetHeld(const BSTSmartPointer<T>& pointer)
{
    return pointer.ptr;
}

// A list of references whose first item lives in the head.
struct ReferenceList
{
    TESObjectREFR* item;  // 00
    ReferenceList* next;  // 08
};
// A form in an equipment slot.
struct EquippedObject
{
    TESForm*      object;  // 00
    BGSEquipSlot* slot;    // 08
};

// Writes pathing objects to a saved game.
class PathingStreamSaveGame
{
public:
    // Starts and ends the writing into the buffer.
    PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // external: 0x7ac290
    ~PathingStreamSaveGame();                            // external: 0x7ac2b0

    void*              unk00;   // 00
    BGSSaveGameBuffer* buffer;  // 08
};
// A place the actor keeps away from for a while.
struct Data208
{
    // Writes the place to the stream.
    void Write11fe750(PathingStreamSaveGame* stream);  // external: 0x11fe750

    // Writes the place, how long it counts and its reference.
    void SaveGame(BGSSaveFormBuffer* buffer)
    {
        PathingStreamSaveGame stream(buffer);
        Write11fe750(&stream);
        buffer->SaveDataEndian(&expiration, 4, 4, 0);
        buffer->SaveForm(reference, 0);
    }

    std::uint8_t   unk00[0x24];  // 00
    float          expiration;   // 24
    TESObjectREFR* reference;    // 28
    Data208*       next;         // 30
};
static_assert(offsetof(Data208, next) == 0x30, "Data208::next offset");

// Something that others may notice: how strong, where, when and by whom.
struct DetectionEvent
{
    // Writes the event and the actor that made it.
    void SaveGame(BGSSaveFormBuffer* buffer)
    {
        buffer->SaveDataEndian(&level, 4, 4, 0);
        buffer->SaveDataEndian(&position, 12, 4, 0);
        time.SaveGame(buffer);
        buffer->SaveForm(RefrPointer17ebe0(RefrHandleCopy(actor)).get(), 0);
    }

    std::uint32_t   level;     // 00
    NiPoint3        position;  // 04
    AITimeStamp     time;      // 10
    ObjectRefHandle actor;     // 14
};
static_assert(sizeof(DetectionEvent) == 0x18, "DetectionEvent size");

// A greeting that waits for its turn.
struct QueuedDialogueType
{
    // Writes the kind, the priority, the topic and its line.
    void SaveGame(BGSSaveFormBuffer* buffer)
    {
        buffer->SaveDataEndian(&type, 4, 4, 0);
        buffer->SaveDataEndian(&priority, 4, 4, 0);
        buffer->SaveForm(topic, 0);
        buffer->SaveForm(topicInfo, 0);
    }

    std::uint32_t type;       // 00
    std::uint32_t priority;   // 04
    TESTopic*     topic;      // 08
    TESTopicInfo* topicInfo;  // 10
};
// What is known about the actor with this form id.
struct KnowledgeEntry
{
    std::uint32_t   formID;     // 00
    ActorKnowledge* knowledge;  // 08
};
static_assert(sizeof(KnowledgeEntry) == 0x10, "KnowledgeEntry size");

// Who raised the actor and with which spell.
struct ReanimateData
{
    // Writes who raised the actor and with which spell.
    void SaveGame(BGSSaveFormBuffer* buffer)
    {
        buffer->SaveForm(ActorPointer18ff80(ActorHandleCopy(caster)).get(), 0);
        buffer->SaveForm(spell, 0);
    }

    ActorHandle caster;  // 0
    MagicItem*  spell;   // 8
};

// An attack; only its event is read here.
struct BGSAttackData
{
    std::uint8_t  unk00[0x10];  // 00
    BSFixedString event;        // 10
};

// guess: runs a stored action once the animation set is loaded.
class ActionSetCallback : public CountedObject
{
public:
    std::uint8_t  unk10[0x18];  // 10
    BSFixedString animEvent;    // 28
    std::uint8_t  unk30[0x18];  // 30
    std::uint32_t actionIndex;  // 48
};
static_assert(offsetof(ActionSetCallback, actionIndex) == 0x48, "ActionSetCallback::actionIndex offset");

// guess: sends an event to the actor once the animation set is loaded.
class EventSetCallback : public CountedObject
{
public:
    Actor*        actor;      // 10
    BSFixedString animEvent;  // 18
};
static_assert(offsetof(EventSetCallback, animEvent) == 0x18, "EventSetCallback::animEvent offset");

// An animation set and the requests that belong to it.
struct AnimationSetEntry
{
    void*                       animations;  // 00
    BSTArray<AnimationRequest*> requests;    // 08
};
static_assert(sizeof(AnimationSetEntry) == 0x20, "AnimationSetEntry size");

// A list of requests; those still in it at the end are called off.
class AnimationRequestList : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Whatever is still in the list is ended.
    ~AnimationRequestList() { Function6bd610(true); }
    // guess: ends the requests that are left.
    void Function6bd610(bool a_failed);  // external: 0x6bd610
};

// What a process of middle low rank keeps.
struct MiddleLowProcessData
{
    float hourPackageEvaluated;  // 000
};
// What a process of middle high rank keeps.
struct MiddleHighProcessData
{
    std::uint8_t unk000[0x58];  // 000
    ActorPackage runOncePackage;  // 058
    BSTArray<ActorHandle> deadDetectList;  // 088
    std::uint8_t unk0A0[0x34];  // 0A0
    NiPoint3 furniturePathPoint;  // 0D4
    NiPoint3 lastSeenPosition;  // 0E0
    ActorHandle bleedoutAttacker;  // 0EC
    std::uint32_t wardState;  // 0F0
    std::uint8_t unk0F4[0x94];  // 0F4
    QueuedItem* itemstoEquipUnequip;  // 188
    std::uint8_t unk190[0x10];  // 190
    SaveListNode* activeEffects;  // 1A0
    std::uint8_t unk1A8[0x10];  // 1A8
    BSTArray<AnimationSetEntry> animationSets;  // 1B8
    std::uint8_t unk1D0[0x18];  // 1D0
    BSSpinLock animationSetLock;  // 1E8
    BSTSmartPointer<CountedObject> weaponSetCallback;  // 1F0
    std::int16_t unk1F8;  // 1F8
    std::uint8_t unk1FA[0x6];  // 1FA
    std::uint32_t unk200;  // 200
    std::uint8_t unk204[0x4];  // 204
    ObjectRefHandle occupiedFurniture;  // 208
    std::uint8_t unk20C[0x4];  // 20C
    TESIdleForm* unk210;  // 210
    ActorHandle commandingActor;  // 218
    std::uint8_t unk21C[0xC];  // 21C
    TESIdleForm* furnitureIdle;  // 228
    BSTSmartPointer<EventSetCallback> unk230;  // 230
    std::uint8_t unk238[0x8];  // 238
    MagicItem* currentPackageSpell;  // 240
    std::uint8_t unk248[0x20];  // 248
    InventoryEntryData* bothHands;  // 268
    std::uint8_t unk270[0x10];  // 270
    TESIdleForm* lastIdlePlayed;  // 280
    std::uint8_t unk288[0x8];  // 288
    std::uint32_t unk290;  // 290
    std::uint32_t currentFurnitureSubgraphID;  // 294
    float unk298;  // 298
    float unk29C;  // 29C
    float unk2A0;  // 2A0
    float unk2A4;  // 2A4
    std::uint8_t unk2A8[0x8];  // 2A8
    float unk2B0;  // 2B0
    float bleedoutRate;  // 2B4
    float unk2B8;  // 2B8
    float maximumWardPower;  // 2BC
    float unk2C0;  // 2C0
    std::uint8_t unk2C4[0x4];  // 2C4
    float alphaMult;  // 2C8
    float scriptRefractPower;  // 2CC
    std::uint8_t unk2D0[0x10];  // 2D0
    std::uint32_t unk2E0;  // 2E0
    std::uint32_t reservationSlot;  // 2E4
    std::uint32_t currentFurnitureMarkerID;  // 2E8
    std::uint8_t unk2EC[0xC];  // 2EC
    std::uint32_t unk2F8;  // 2F8
    std::uint8_t unk2FC[0x4];  // 2FC
    std::uint32_t unk300;  // 300
    std::uint8_t unk304[0x4];  // 304
    std::uint16_t unk308;  // 308
    std::uint8_t unk30A[0x6];  // 30A
    bool unk310;  // 310
    std::uint8_t unk311[0x1];  // 311
    bool unk312;  // 312
    bool unk313;  // 313
    bool unk314;  // 314
    bool unk315;  // 315
    std::uint8_t unk316[0x5];  // 316
    bool pickPocketed;  // 31B
    bool summonedCreature;  // 31C
    std::uint8_t unk31D[0x1];  // 31D
    bool unk31E;  // 31E
    bool unk31F;  // 31F
    bool unk320;  // 320
    bool unk321;  // 321
    bool beenAttacked;  // 322
    std::uint8_t unk323[0x1];  // 323
    bool doNoDamage;  // 324
    bool soulTrapped;  // 325
    std::uint8_t unk326[0x1];  // 326
    bool unk327;  // 327
    std::uint8_t unk328[0x1];  // 328
    bool preventCombat;  // 329
    bool unk32A;  // 32A
    bool isFleeing;  // 32B
    std::uint8_t unk32C[0x1];  // 32C
    bool hostileGuard;  // 32D
    bool unk32E;  // 32E
    bool unk32F;  // 32F
    bool unk330;  // 330
    std::uint8_t unk331[0x1];  // 331
    bool inDeferredKill;  // 332
    std::uint8_t unk333[0x5];  // 333
};
static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData size");

// What a process of the highest rank keeps.
struct HighProcessData
{
    std::uint32_t voiceState;  // 000
    std::uint8_t unk004[0x4];  // 004
    TESShout* currentShout;  // 008
    std::uint32_t currentShoutVariation;  // 010
    float voiceTimeElapsed;  // 014
    float voiceRecoveryTime;  // 018
    float healthRegenDelay;  // 01C
    float staminaRegenDelay;  // 020
    float magickaRegenDelay;  // 024
    std::uint8_t unk028[0xB0];  // 028
    ObjectRefHandle lastExtDoorActivated;  // 0D8
    std::uint8_t unk0DC[0x4];  // 0DC
    ReanimateData reanimateData;  // 0E0
    std::uint8_t unk0F0[0x40];  // 0F0
    std::uint32_t fadeState;  // 130
    float fadeAlpha;  // 134
    TESObjectREFR* fadeTrigger;  // 138
    ObjectRefHandle headTrackTarget[6];  // 140
    bool headTracked[6];  // 158
    std::uint8_t unk15E[0x2];  // 15E
    float headTrackTargetTimer;  // 160
    std::uint8_t unk164[0x14];  // 164
    ObjectRefHandle lastTarget;  // 178
    ObjectRefHandle pathLookAtTarget;  // 17C
    std::uint8_t unk180[0x60];  // 180
    float unk1E0;  // 1E0
    std::uint8_t unk1E4[0x10];  // 1E4
    AITimeStamp bumpTimer;  // 1F4
    AITimeStamp unk1F8;  // 1F8
    std::uint32_t bumpedState;  // 1FC
    float takeBackTimer;  // 200
    std::uint8_t unk204[0x4];  // 204
    Data208* unk208;  // 208
    float avoidWaitTimer;  // 210
    std::uint8_t unk214[0xC];  // 214
    BSTArray<KnowledgeEntry> knowledgeArray;  // 220
    std::uint8_t unk238[0x8];  // 238
    BSTArray<QueuedDialogueType*> queueofGreetings;  // 240
    NiPointer<BGSAttackData> attackData;  // 258
    std::uint8_t unk260[0x10];  // 260
    TESTopicInfo* unk270;  // 270
    std::uint8_t unk278[0x18];  // 278
    float unk290;  // 290
    float unk294;  // 294
    float unk298;  // 298
    float clearTalkToListTimer;  // 29C
    float maxAlpha;  // 2A0
    float unk2A4;  // 2A4
    float unk2A8;  // 2A8
    std::uint8_t unk2AC[0x4];  // 2AC
    float checkToTalkTimer;  // 2B0
    std::uint32_t unk2B4;  // 2B4
    std::uint8_t unk2B8[0x8];  // 2B8
    float unk2C0;  // 2C0
    float unk2C4;  // 2C4
    float unk2C8;  // 2C8
    float unk2CC;  // 2CC
    std::uint8_t unk2D0[0xA];  // 2D0
    std::uint16_t unk2DA;  // 2DA
    NiPoint3 leftWeaponLastPos;  // 2DC
    NiPoint3 rightWeaponLastPos;  // 2E8
    ObjectRefHandle greetActor;  // 2F4
    float soundDelay;  // 2F8
    std::uint8_t unk2FC[0x18];  // 2FC
    float greetingTimer;  // 314
    float exclusiveTimer;  // 318
    float idleTimer;  // 31C
    float detectGreetTimer;  // 320
    float breathTimer;  // 324
    float voiceTimer;  // 328
    float dyingTimer;  // 32C
    std::uint8_t unk330[0x10];  // 330
    float awarePlayerTimer;  // 340
    std::uint8_t unk344[0x4];  // 344
    TESIdleForm* currentProcessIdle;  // 348
    ObjectRefHandle idleTarget;  // 350
    std::uint8_t unk354[0x4];  // 354
    TESPackage* unk358;  // 358
    BSTSmartPointer<DialogueItem> greetTopic;  // 360
    float unk368;  // 368
    ActorHandle unk36C;  // 36C
    std::uint8_t unk370[0x8];  // 370
    float unk378;  // 378
    std::uint8_t unk37C[0x14];  // 37C
    std::uint32_t numberGuardsPursuing;  // 390
    float reEquipArmorTimer;  // 394
    std::uint8_t unk398[0x8];  // 398
    float detectionModifier;  // 3A0
    float detectionModifierTimer;  // 3A4
    float lightLevel;  // 3A8
    std::uint8_t unk3AC[0x4];  // 3AC
    AITimeStamp unk3B0;  // 3B0
    std::uint8_t unk3B4[0x4];  // 3B4
    LipSynchAnim* lipSynchAnim;  // 3B8
    float unk3C0;  // 3C0
    std::uint8_t unk3C4[0xC];  // 3C4
    std::uint32_t unk3D0;  // 3D0
    std::uint8_t unk3D4[0x4];  // 3D4
    DetectionEvent* actorsGeneratedDetectionEvent;  // 3D8
    std::uint8_t unk3E0[0x8];  // 3E0
    AITimer unk3E8;  // 3E8
    std::uint8_t unk3F0[0x8];  // 3F0
    std::uint16_t unk3F8;  // 3F8
    std::uint16_t unk3FA;  // 3FA
    std::uint8_t unk3FC[0x34];  // 3FC
    BSTSmartPointer<ActionSetCallback> unk430;  // 430
    std::uint8_t unk438[0x10];  // 438
    std::uint16_t unk448;  // 448
    std::uint16_t unk44A;  // 44A
    std::uint16_t unk44C;  // 44C
    bool unk44E;  // 44E
    bool unk44F;  // 44F
    bool unk450;  // 450
    bool unk451;  // 451
    std::uint8_t unk452[0x2];  // 452
    bool greetingPlayer;  // 454
    bool unk455;  // 455
    std::uint8_t unk456[0x1];  // 456
    bool detectAlert;  // 457
    std::uint8_t unk458[0x1];  // 458
    bool inCommandState;  // 459
    bool unk45A;  // 45A
    bool unk45B;  // 45B
    bool unk45C;  // 45C
    bool unk45D;  // 45D
    std::uint8_t unk45E[0x1];  // 45E
    bool isDualCasting;  // 45F
    bool getPlantedExplosive;  // 460
    bool approachingAutoTeleportDoor;  // 461
    bool arrested;  // 462
    bool unk463;  // 463
    bool unk464;  // 464
    bool unk465;  // 465
    bool unk466;  // 466
    bool unk467;  // 467
    std::uint8_t unk468[0x1];  // 468
    bool unk469;  // 469
    bool unk46A;  // 46A
    bool deathDialogue;  // 46B
    bool fistsDrawn;  // 46C
    bool unk46D;  // 46D
    bool unk46E;  // 46E
    bool allowRotation;  // 46F
    bool doorActivated;  // 470
    bool unk471;  // 471
    bool aggroRadiusStarted;  // 472
    std::uint8_t unk473[0x5];  // 473
};
static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData size");

// The process that runs an actor.
class AIProcess
{
public:
    // Writes the state of the process to a saved game.
    void SaveGame(BGSSaveFormBuffer* buffer);  // compared: 0x6f72c0
    // guess: writes a part of the process; its size is saved in front of it.
    void Function7287b0(BGSSaveFormBuffer* buffer);  // external: 0x7287b0

    MiddleLowProcessData* middleLow;  // 000
    MiddleHighProcessData* middleHigh;  // 008
    HighProcessData* high;  // 010
    ActorPackage currentPackage;  // 018
    float hourLastProcessed;  // 048
    float dateLastProcessed;  // 04C
    CachedValues* cachedValues;  // 050
    std::uint32_t numberItemsActivate;  // 058
    std::uint8_t unk05C[0x14];  // 05C
    ReferenceList genericLocations;  // 070
    std::uint8_t unk080[0x10];  // 080
    float essentialDownTimer;  // 090
    float deathTime;  // 094
    float trackedDamage;  // 098
    std::uint8_t unk09C[0x4];  // 09C
    BSTArray<EquippedObject> equippedForms;  // 0A0
    std::uint8_t unk0B8[0x38];  // 0B8
    TESForm* equippedObjects[2];  // 0F0
    TESBoundObject* unk100;  // 100
    AITimer unk108;  // 108
    std::uint8_t unk110[0x10];  // 110
    BGSListForm* unk120;  // 120
    TESTopic* unk128;  // 128
    std::uint8_t unk130[0x4];  // 130
    std::uint16_t unk134;  // 134
    std::uint8_t lowProcessFlags;  // 136
    std::uint8_t unk137[0x1];  // 137
    bool skippedTimeStampForPathing;  // 138
    bool ignoringCombat;  // 139
    std::uint8_t unk13A[0x6];  // 13A
};
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");
