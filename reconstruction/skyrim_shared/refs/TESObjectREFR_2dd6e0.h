// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, ExtraDataList, TESBoundObject, TESFormDeleteEvent, ScriptEventSourceHolder, BSTEventSource, SendEvent, Predestroy, formFlags, formID, inGameFormFlags, kTemporary, kWantsDelete, extraList, kRefCountMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::~TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger names the address sub_1402839F0
// ms_totalObjects, IsTemporary, WantsDelete, SendFormDeleteEvent, Function2f65b0, unk9B, gap*, GetScriptEventSourceHolder, refCount, objectReference: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    static constexpr std::uint32_t kTemporaryBit = 14;  // kTemporary
    static constexpr std::uint16_t kWantsDelete = 1 << 0;

    virtual ~TESForm();  // 00

    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }

    std::uint8_t  gap08[0x8];       // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  gap1A[0x6];       // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiRefObject
{
public:
    // interlocked reference count update, as the engine does
    virtual ~NiRefObject() { _InterlockedDecrement(&ms_totalObjects); }  // 00
    virtual void DeleteThis();                                            // 01

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C

    static volatile long ms_totalObjects;
};

class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    ~BSHandleRefObject() override { refCount &= kRefCountMask; }
};

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                    // 00
    virtual int ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);

    std::uint8_t gap00[0x58];  // 00
};

struct TESFormDeleteEvent
{
    std::uint32_t formID;  // 00
};

class ScriptEventSourceHolder
{
public:
    void SendFormDeleteEvent(std::uint32_t a_formID)
    {
        TESFormDeleteEvent event{ a_formID };
        formDeleteEventSource.SendEvent(&event);
    }

    std::uint8_t                       gap00[0x4D0];           // 000
    BSTEventSource<TESFormDeleteEvent> formDeleteEventSource;  // 4D0
};

ScriptEventSourceHolder* GetScriptEventSourceHolder();

class ExtraDataList
{
public:
    ~ExtraDataList();

    std::uint8_t gap00[0x18];  // 00
};

class TESBoundObject;

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;

    int ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;

    void Predestroy();
    void Function2f65b0();

    TESBoundObject* objectReference;  // 40
    std::uint8_t    gap48[0x28];      // 48
    ExtraDataList   extraList;        // 70
    std::uint8_t    gap88[0x13];      // 88
    bool            unk9B;            // 9B
    std::uint8_t    gap9C[0x4];       // 9C
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
static_assert(offsetof(TESObjectREFR, unk9B) == 0x9B, "unk9B offset");
