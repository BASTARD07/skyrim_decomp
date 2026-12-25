// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::ProcessEvent, BSResponse::HandleEvent, ActorHandle::ActorHandle, BGSFootstepEvent::BGSFootstepEvent (f4blk_140db0000_d_f4.cpp:216); BSTSmartPointer's members (community, RE/B/BSTSmartPointer.h); BSHandleRefObject::QRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:32, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_d_f4.cpp:216
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:504 resembles BSHandleRefObject::QRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, Actor::ProcessEvent, Actor::currentProcess, TESObjectREFR, TESObjectREFR::ProcessEvent, TESObjectREFR::Get3D2, TESObjectREFR::parentCell, TESForm, TESForm::~TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, TESBoundObject, TESNPC, a_event, a_dispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSHandleRefObject, BSHandleRefObject::~BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::QRefCount, BSHandleRefObject::kRefCountMask, IAnimationGraphManagerHolder, BSTEventSource, BSTEventSource::SendEvent, BSTEventSink, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSEventNotifyControl::kStop, ActorHandle, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, BSAnimationGraphEvent::tag, BSAnimationGraphEvent::holder, BSAnimationGraphEvent::payload, BGSFootstepEvent, BGSFootstepEvent::actor, BGSFootstepEvent::tag, AnimResponse, BSResponse, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm, BSISoundDescriptor, BSSoundHandle, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSAudioManager, BSAudioManager::BuildSoundDataFromDescriptor, a_node, a_soundHandle, a_descriptor, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResponse::HandleEvent, BSResponse::handleEventHelper, BGSFootstepEvent::BGSFootstepEvent, arEvent, arActor, arArg, abHandled, bHandled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess, ActorProcess::Function721710, TESNPC::Function3c62f0, Obj737040, Obj737040::HasName, BSAudioManager::Functioncca610, CreateRefHandle17e4b0, gObj32309c8, g_invalidHandle219e55c, ActorHandle::handle, BSResponse::refCount, ActorHandle::ActorHandle, BSHandleRefObject::refCount, held, created, sound, footstep, response, result: GUESS(low)
// a_response, a_name, a_actor, TESObjectREFR::objectReference (called so in the community OBJ_REFR), a_tag, a_outHandle, a_ref, kFormTypeNPC, kEventSoundFlags, unk08, unk0C, unk10, unk18, unk48, unk68, unkA0, slot names: GUESS(low)
// BSFixedString comes from the merged bscore/BSFixedString.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSFixedString.h"

class Actor;
class BSISoundDescriptor;
class NiAVObject;
class TESObjectREFR;

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6beb50, for BGSFootstepEvent
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                     // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_dispatcher) = 0;  // 01
};

// What an animation graph tells its listeners.
struct BSAnimationGraphEvent
{
    BSFixedString        tag;      // 00
    const TESObjectREFR* holder;   // 08
    BSFixedString        payload;  // 10
};
static_assert(sizeof(BSAnimationGraphEvent) == 0x18, "BSAnimationGraphEvent size");

// The answers a receiver has to events. Partial view: the handler map is not named.
template <class Type, class Handler, class Parameter>
class BSResponse
{
public:
    // Answers one event; tells whether the answer settles it.
    bool HandleEvent(const Type& arEvent, Handler& arActor, const Parameter& arArg)
    {
        bool bHandled = false;
        return handleEventHelper(arEvent, arActor, arArg, bHandled);
    }

    virtual ~BSResponse();  // 00

    long          refCount;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10[7];   // 10

private:
    bool handleEventHelper(const Type& arEvent, Handler& arActor, const Parameter& arArg, bool& abHandled);  // callee at 0x6c4370
};

// The answers an actor has to animation events.
using AnimResponse = BSResponse<BSFixedString, Actor, BSFixedString>;
static_assert(sizeof(AnimResponse) == 0x48, "AnimResponse size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing yet.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// No data members: partial view.
class ActorProcess
{
public:
    bool Function721710(BSTSmartPointer<AnimResponse>& a_response);  // callee at 0x721710
};

// The number that stands for an actor wherever a pointer could go stale.
class ActorHandle
{
public:
    // Names the actor; the empty handle when nothing holds the actor any more.
    explicit ActorHandle(Actor* a_actor);

    std::uint32_t handle;  // 00
};

// Sent when a foot of an actor touches the ground.
struct BGSFootstepEvent
{
    BGSFootstepEvent(Actor* a_actor, const BSFixedString& a_tag) : actor(a_actor), tag(a_tag) {}

    ActorHandle   actor;  // 00
    BSFixedString tag;    // 08
};
static_assert(sizeof(BGSFootstepEvent) == 0x10, "BGSFootstepEvent size");

// guess: what the community headers call BGSFootstepManager; it knows which animation events are footsteps and passes those on.
// Named as in the merged unmapped/support/Obj737040.h. No data members: partial view.
class Obj737040 : public BSTEventSource<BGSFootstepEvent>
{
public:
    bool HasName(const BSFixedString& a_name);  // callee at 0x737040
};

extern Obj737040*          gObj32309c8;             // rva: 0x32309c8
extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A form that describes a sound. Partial view: the descriptor is its second base, at 20.
class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class TESBoundObject : public TESForm {};

// No data members of its own: partial view.
class TESNPC : public TESBoundObject
{
public:
    BGSSoundDescriptorForm* Function3c62f0(const BSFixedString& a_event);  // callee at 0x3c62f0
};

class BSHandleRefObject
{
public:
    // How many references there are; the word also holds handle bits.
    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;                                                                                                                 // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override;  // callee at 0x2fcb80

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[3];         // 48
    void*           parentCell;       // 60
    std::uint64_t   unk68[7];         // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    ~Actor() override;                                                                                                                         // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override;  // compared: 0x6b2000

    std::uint64_t unkA0[11];       // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

inline ActorHandle::ActorHandle(Actor* a_actor)
{
    if (a_actor && a_actor->QRefCount() == 0) {
        handle = g_invalidHandle219e55c;
    } else {
        std::uint32_t created;
        CreateRefHandle17e4b0(&created, a_actor);
        handle = created;
    }
}

class BSSoundHandle
{
public:
    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    void SetObjectToFollow(NiAVObject* a_node);  // callee at 0xcc9bb0
    bool Play();                                   // callee at 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// No data members: partial view.
class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_soundHandle, BSISoundDescriptor* a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
};

// The form type of a person or creature, 0x2B.
constexpr std::uint8_t kFormTypeNPC = 0x2B;
// guess: the way the sounds of an event are built.
constexpr std::uint32_t kEventSoundFlags = 0x10;
