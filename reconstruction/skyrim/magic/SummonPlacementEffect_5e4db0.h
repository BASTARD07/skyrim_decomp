// Source exposure: mixed (community headers; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except FixedStrings::GetSingleton, which follows the merged skyrim/magic/NonActorMagicCaster_5d91e0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonPlacementEffect, SummonPlacementEffect::ProcessEvent, SummonPlacementEffect::location, SummonPlacementEffect::cloneTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ReferenceEffect, ReferenceEffect::controller, ReferenceEffectController, ReferenceEffectController::HandleEvent, SimpleAnimationGraphManagerHolder, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSAnimationGraphEvent, BSAnimationGraphEvent::tag, BSAnimationGraphEvent::holder, BSAnimationGraphEvent::payload, BSEventNotifyControl, kContinue, kStop, TESObjectREFR, BGSArtObject, NiAVObject, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSFixedString, BSFixedString::_data, BSFixedString::length, BSFixedString::c_str, BSFixedString::operator==, RE::FixedStrings, FixedStrings::GetSingleton, FixedStrings::endAnim, BSAudioManager, BSAudioManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSSoundHandle, BSSoundHandle::BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SummonPlacementEffect::artObject, SummonPlacementEffect::artObject3D, SummonPlacementEffect::loadedDataSubBuffer, SummonPlacementEffect::animationComplete, BSAudioManager::GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedStrings::FixedStrings, FixedStrings::~FixedStrings: GUESS(low); as in skyrim/magic/NonActorMagicCaster_5d91e0.h
// GetSoundEventName1f4ff0, kSoundFlags, singleton, a_handle, a_name, a_object, a_other, unk08, unk38, unk000, unk458: GUESS(low)
// BSSoundHandle::kInvalidID, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_flags is the last parameter of BSAudioManager::BuildSoundDataFromEditorID, the name there for GetSoundHandleByName
// BSAnimationGraphManager, SimpleAnimationGraphManagerLoadingTask, animationGraphManager, loadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; owning pointers there, plain ones here
#pragma once

#include <cstddef>
#include <cstdint>

class BGSArtObject;
class NiAVObject;
class TESObjectREFR;

// A pooled string: equal strings share their characters.
class BSFixedString
{
public:
    std::uint32_t length() const;  // callee at 0xeb1380
    const char*   c_str() const { return _data; }

    bool operator==(const BSFixedString& a_other) const { return _data == a_other._data; }

    const char* _data;  // 00
};

// Partial view: the shared table of names, with the one used here.
class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // The shared table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t  unk000[0x450];  // 000
    BSFixedString endAnim;        // 450
    std::uint8_t  unk458[0x198];  // 458
};
static_assert(offsetof(FixedStrings, endAnim) == 0x450, "FixedStrings::endAnim offset");
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

// guess: the name of the event whose payload is the name of a sound to play.
const BSFixedString& GetSoundEventName1f4ff0();  // callee at 0x1f4ff0

struct BSAnimationGraphEvent
{
    const BSFixedString  tag;      // 00
    const TESObjectREFR* holder;   // 08
    const BSFixedString  payload;  // 10
};

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                     // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    void SetObjectToFollow(NiAVObject* a_object);  // callee at 0xcc9bb0
    bool Play();                                   // callee at 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);  // callee at 0xccb290
};

// Partial view: the slots up to the one used.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                    // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
};

// Partial view: only the controller is named.
class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();  // 00

    std::uint8_t               unk08[0x28];  // 08
    ReferenceEffectController* controller;   // 30
    std::uint8_t               unk38[0x10];  // 38
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class BSAnimationGraphManager;
class SimpleAnimationGraphManagerLoadingTask;

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    BSAnimationGraphManager*                animationGraphManager;  // 08
    SimpleAnimationGraphManagerLoadingTask* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    static constexpr std::uint32_t kSoundFlags = 0x10;

    ~SummonPlacementEffect() override;

    // compared: 0x5e4db0, slot 01 of the event sink
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;

    BGSArtObject* artObject;            // 68
    NiPoint3      location;             // 70
    NiAVObject*   artObject3D;          // 80; a counted pointer in the community header
    void*         loadedDataSubBuffer;  // 88
    void*         cloneTask;            // 90
    bool          animationComplete;    // 98
};
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");
