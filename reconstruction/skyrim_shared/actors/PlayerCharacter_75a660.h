// Source exposure: mixed (pinned image, project headers including community and CrashLogger declarations).
// Code origin: original reconstruction using the project's Actor and reference handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESFaction, AIProcess, ProcessLists, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearAllCrimeGold, a_faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via PlayerCharacter_749bd0.h.
// SetSneaking, StopInteractingQuick, StopCombatAndAlarmOnActor: CRASHLOGGER_PDB(59818@2026.10.24); via Actor_6aee40.h, Actor_6d2a40.h and ProcessLists_780fd0.h.
// CrimeEvent, CrimeListener, CrimeEvents, DialogueState, PlayerControls: STANDIN GUESS(low)
// Function75a660, ResolveFavorActor, SetDoingFavor, SetFlag, GetChanges, TakeItems, Function68a930: GUESS(low)
// Instance, Notify, Dispatch, speaker, faction, chest, flags, current, ReleaseTracked, UpdateCachedValueData, Function6d3660: GUESS(low)
// g_dialogue, g_controls, g_processLists, g_eventType, g_player, NotifyState, SpeakerPtr, Slot*: GUESS(low)
// a_delay, a_confiscate, actorHandle, speakerHandle, actor, amount, events, type, event, payment, inventory, flagsBEB, flagsBEC, unknown*: GUESS(low)
#pragma once
#include "skyrim_shared/actors/Actor_6d32c0.h"

class TESFaction
{
public:
    unsigned char unknown00[0x70];
    TESObjectREFR* chest;
};
class AIProcess
{
public:
    void SetFlag(bool);
};
class InventoryChanges
{
public:
    void TakeItems(Actor*, TESObjectREFR*, unsigned, bool, bool);
};
InventoryChanges* GetChanges(ExtraDataList&);
void SetDoingFavor(Actor*, bool);
struct DialogueState
{
    unsigned char unknown00[0x68];
    BSPointerHandle<TESObjectREFR> speaker;
};
using SpeakerPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
struct CrimeEvent
{
    CrimeEvent(Actor*, TESObjectREFR*, TESFaction*, unsigned);
    unsigned actorHandle;
    unsigned speakerHandle;
    TESFaction* faction;
    unsigned amount;
};
class CrimeEvents
{
public:
    static CrimeEvents* Instance();
    unsigned Dispatch(unsigned, const CrimeEvent&);
};
class CrimeListener
{
public:
    static CrimeListener* Instance();
    void Notify(const unsigned&);
};
class PlayerControls
{
public:
    void NotifyState(unsigned, unsigned);
};
class ProcessLists
{
public:
    void StopCombatAndAlarmOnActor(Actor*, bool);
};
extern DialogueState* g_dialogue;
extern PlayerControls* g_controls;
extern ProcessLists* g_processLists;
extern Actor* g_player;
extern unsigned g_eventType;
class PlayerCharacter : public Actor
{
public:
    virtual void Slot128();
    virtual void Slot129();
    virtual void Slot12A();
    virtual void Slot12B();
    virtual void Slot12C();
    virtual void ClearAllCrimeGold(TESFaction*);  // 12D
    Actor* ResolveFavorActor();
    void Function68a930(void*, unsigned);
    bool SetSneaking(bool);
    void UpdateCachedValueData();
    void StopInteractingQuick(bool);
    bool Function6d3660(unsigned);
    void ReleaseTracked();
    void Function75a660(TESFaction* a_faction, bool a_delay, bool a_confiscate);
    unsigned char unknown2B8[0x470];
    TESFaction* faction;
    unsigned char unknown730[0x3E8];
    void* current;
    unsigned char unknownB20[0xCB];
    unsigned char flagsBEB;
    unsigned char flagsBEC;
};
static_assert(offsetof(PlayerCharacter, faction) == 0x728, "crime faction");
static_assert(offsetof(PlayerCharacter, current) == 0xB18, "current object");
static_assert(offsetof(PlayerCharacter, flagsBEC) == 0xBEC, "player flags");
