// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; merged units).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2.cpp:402
// TESForm, TESObjectREFR, NiAVObject, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESObjectREFR::ProcessEvent, BSAnimationGraphEvent, BSAnimationGraphEvent::tag, BSAnimationGraphEvent::holder, BSAnimationGraphEvent::payload, TESObjectREFR::CreateRefHandle, ObjectRefHandle, MotionType, kDynamic, NiAVObject::SetMotionType, BSHandleRefObject::DeleteThis, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedStringCS: from bscore/BSFixedStringCS_14dd760.h, labelled there
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// FixedStrings, FixedStrings::GetSingleton, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::InitChildActivates, BGSAnimSoundStateManager, BGSAnimSoundStateManager::IsAnimSoundTag, BGSAnimSoundEvent, QLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The adapted body of ProcessEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the branches on the four sound, activation and motion tags follow it, the rest is from the listing
// TESObjectREFR::Get3D2, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimTagEvent_2fcb80, AnimTextEvent_2fcb80, AnimTagEvent_2fcb80::tag, source, text, BGSAnimSoundEvent::payload, BGSAnimSoundEvent::handle, ObjectRefHandle::handle: GUESS(low); the event is made in three layers, as its clean-up shows
// CreateRefHandle17e640, TaskQueueInterface::Function6684c0, Singleton219e5c8, Singleton219e5c8::Function7d88f0, QEmptyString_17eed0, QString1f5030, QEmptyPayload_2fcb80, MakeHandle_2fcb80, HoldsText: GUESS(low)
// BSHandleRefObject::refCount, unk*, g_animSoundManager21a3d68, g_singleton219e5c8, g_taskQueue3242650, g_nullHandle219e55c: GUESS(low)
// a_ref, a_handle, a_tag, a_source, a_payload, a_root, a_searchAll, a_object, a_value, a_argument, a_string, a_pooledText, a_lhs, a_rhs: GUESS(low)
// a_activator, a_allowActivate, a_arg2, a_arg3, a_motionType, a_name, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSEventNotifyControl.h"
#include "bscore/BSFixedStringCS_14dd760.h"
#include "declarations/BSTEventSink.h"

#include <intrin.h>

// The number of characters of a pooled string; named as bsmain/BSModelDB_fc86e0.h names it.
std::uint32_t QLength(const BSFixedString& a_string);  // callee at 0xeb1380

// Whether a string holds this pooled text; the pool has each text once, so the address decides.
inline bool HoldsText(const BSFixedString& a_string, const char* a_pooledText)
{
    return a_string.value == a_pooledText;
}

// Two pooled strings are equal when they share their text.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.value == a_rhs.value;
}

// The shared table of names; only the ones used here are declared.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x2B0];  // 000
    BSFixedString unk2B0;         // 2B0
    std::uint8_t  unk2B8[0x2E0];  // 2B8
    BSFixedString unk598;         // 598
    std::uint8_t  unk5A0[0x18];   // 5A0
    BSFixedString unk5B8;         // 5B8
};
static_assert(offsetof(FixedStrings, unk5B8) == 0x5B8, "FixedStrings::unk5B8 offset");

const BSFixedString& QEmptyString_17eed0();  // callee at 0x17eed0
const BSFixedString& QString1f5030();        // callee at 0x1f5030

class TESObjectREFR;

// The counted base of placed objects; the low ten bits of the count word are the references.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// The number that names a placed object in the handle table.
struct ObjectRefHandle
{
    ObjectRefHandle() {}
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : handle(a_rhs.handle) {}
    ObjectRefHandle& operator=(const ObjectRefHandle& a_rhs) = default;

    std::uint32_t handle;  // 00
};

extern const ObjectRefHandle g_nullHandle219e55c;  // data at 0x219e55c

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class MotionType : std::uint32_t
{
    kDynamic = 1
};

class NiAVObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_searchAll);  // callee at 0xfddac0
    static bool SetMotionType(NiAVObject* a_root, MotionType a_motionType, bool a_arg2, bool a_arg3,
        bool a_allowActivate);  // callee at 0x104cb90
};


class TaskQueueInterface
{
public:
    void Function6684c0(NiAVObject* a_object, std::uint32_t a_value, bool a_argument);  // callee at 0x6684c0
};
extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

bool IsTaskPoolRequired();  // callee at 0x6e49e0

struct BSAnimationGraphEvent
{
    BSFixedString  tag;      // 00
    TESObjectREFR* holder;   // 08
    BSFixedString  payload;  // 10
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event,
        BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01; compared: 0x2fcb80

    ObjectRefHandle CreateRefHandle();                         // callee at 0x2f60c0
    void            InitChildActivates(TESObjectREFR* a_activator);  // callee at 0x302bf0
    NiAVObject*     Get3D2();                                  // callee at 0x2ebce0
};
static_assert(sizeof(TESObjectREFR) == 0x38, "TESObjectREFR view size");

void CreateRefHandle17e640(ObjectRefHandle& a_handle, TESObjectREFR* a_ref);  // callee at 0x17e640

// An event that names a tag.
struct AnimTagEvent_2fcb80
{
    explicit AnimTagEvent_2fcb80(const BSFixedString& a_tag) : tag(a_tag) {}

    BSFixedStringCS tag;  // 00
};

// The same with the object it comes from and a text, empty here.
struct AnimTextEvent_2fcb80 : public AnimTagEvent_2fcb80
{
    AnimTextEvent_2fcb80(const ObjectRefHandle& a_source, const BSFixedString& a_tag) :
        AnimTagEvent_2fcb80(a_tag), source(a_source.handle), text(BSFixedStringCS::QClassType())
    {
    }

    std::uint64_t   source;  // 08
    BSFixedStringCS text;    // 10
};

// The sound event that an animation tag raises.
struct BGSAnimSoundEvent : public AnimTextEvent_2fcb80
{
    BGSAnimSoundEvent(const ObjectRefHandle& a_handle, const BSFixedString& a_tag, const BSFixedString& a_payload) :
        AnimTextEvent_2fcb80(a_handle, a_tag), payload(a_payload), handle(a_handle.handle)
    {
    }

    BSFixedStringCS payload;  // 18
    std::uint32_t   handle;   // 20
};
static_assert(sizeof(BGSAnimSoundEvent) == 0x28, "BGSAnimSoundEvent size");

class BGSAnimSoundStateManager : public BSTEventSink<BGSAnimSoundEvent>
{
public:
    static bool IsAnimSoundTag(const BSFixedString& a_tag);  // callee at 0x1f5040
};

extern BGSAnimSoundStateManager* g_animSoundManager21a3d68;  // data at 0x21a3d68

class Singleton219e5c8
{
public:
    void Function7d88f0(ObjectRefHandle a_handle, const BSAnimationGraphEvent& a_event);  // callee at 0x7d88f0
};
extern Singleton219e5c8* g_singleton219e5c8;  // data at 0x219e5c8
