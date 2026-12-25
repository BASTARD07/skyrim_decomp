// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body; the flying mount branch, the offsets and the callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_f4.cpp:92
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:38243
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_e_o2.cpp:194 resembles RefrInteraction::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:44 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f4_mbstarrayheap.cpp:86 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 has BSTSmartPointerIntrusiveRefCount::Release in the same form (MIT)
// Actor::ActivatedReference, reference, object, count, crime, RefrInteraction, Actor::InitiateClearMountPosition, RefrInteraction::IsInteractionTarget, RefrInteraction::DecRefCount, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Release, Actor::HasMountState, MountStateShift, combatController, interaction, target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatController, CombatController::ActivatedReference, Actor::Dismount, Actor::GetMountInteraction, Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESBoundObject, Actor, Character, PlayerCharacter, Actor::IsOnMount, Actor::IsFlying, formType, boolFlags, kIsAMount, kMountPointClear, ActorState1, flyState, actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::Function6be200, Actor::Function6abe40, PlayerCharacter::Function75dc90, a_mountActor, g_actor31df300, g_player3230778, kActorReference, refCount, unk*: GUESS(low); Function6be200 and Function6abe40 as in the merged units of the class
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class TESBoundObject;
class TESObjectREFR;

class CombatController
{
public:
    void ActivatedReference(TESObjectREFR* reference, TESBoundObject* object, int count, bool crime);  // compared callee: 0x560f60
};

// What two references do together, such as riding.
class RefrInteraction
{
public:
    virtual ~RefrInteraction();                                      // 00
    bool IsInteractionTarget(const TESObjectREFR* reference) const;  // compared callee: 0x78c670

    // Takes one reference off and returns how many are left.
    long DecRefCount()
    {
        // the count is shared between threads
        return _InterlockedDecrement(&refCount);
    }

    long refCount;  // 08
};

// How a smart pointer counts an object that carries its own count.
struct BSTSmartPointerIntrusiveRefCount
{
    // Takes one reference off the object and deletes it when that was the last one.
    template <class T>
    static void Release(T* object)
    {
        if (object && object->DecRefCount() == 0) {
            delete object;
        }
    }
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing.
    BSTSmartPointer() : object(nullptr) {}
    // Gives the reference back.
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount::Release(object); }

    // The object itself.
    T* operator->() const { return object; }

    T* object;  // 00
};

class TESObjectREFR
{
public:
    enum FormType : std::uint8_t
    {
        kActorReference = 0x3E
    };

    std::uint8_t unk00[0x1A];  // 00
    FormType formType;         // 1A
    std::uint8_t unk1B[0x85];  // 1B
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");

struct ActorState1
{
    std::uint32_t unk00 : 18;
    std::uint32_t flyState : 3;
    std::uint32_t unk21 : 11;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

class Actor : public TESObjectREFR
{
public:
    // Bits of boolFlags by number.
    enum MountStateShift
    {
        kIsAMount = 1,
        kMountPointClear = 2
    };

    void ActivatedReference(TESObjectREFR* reference, TESBoundObject* object, int count, bool crime);  // compared: 0x6a77c0

    bool IsOnMount() const;                                                        // compared callee: 0x285a30
    bool GetMountInteraction(BSTSmartPointer<RefrInteraction>& interaction) const;  // compared callee: 0x2e6710
    bool IsOnFlyingMount() const;                                                  // compared callee: 0x6abb10
    bool Dismount();                                                               // callee at 0x6ac260, declared only
    bool Function6abe40(Actor* a_mountActor);                                           // callee at 0x6abe40, declared only; guess: goes to the mount and gets on
    void InitiateClearMountPosition();                                             // callee at 0x6ac730, declared only
    bool Function6be200();                                                         // compared callee: 0x6be200

    // True when one bit of boolFlags is set.
    bool HasMountState(MountStateShift state) const { return ((boolFlags >> state) & 1) != 0; }
    // Any fly state but zero means in the air.
    bool IsFlying() const { return actorState1.flyState != 0; }

    std::uint8_t unk0A0[0x28];           // 0A0
    ActorState1 actorState1;             // 0C8
    std::uint8_t unk0CC[0x94];           // 0CC
    CombatController* combatController;  // 160
    std::uint8_t unk168[0x9C];           // 168
    std::uint32_t boolFlags;             // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void Function75dc90();  // callee at 0x75dc90, declared only
};

extern Actor* g_actor31df300;             // rva: 0x31df300
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778
