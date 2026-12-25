// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling named below, with the fields, tests and order the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProcessLists::RequestHighestDetectionLevelAgainstActor from the cited CC0 sibling; HandleManager18ff80 from skyrim_shared/saveload/HandleManager18ff80_442be0.h; BSTArray from skyrim/ai/ProcessLists_7861a0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:463
// ProcessLists::RequestHighestDetectionLevelAgainstActor: CRASHLOGGER_PDB(59818@2026.10.24)
// DETECTION_PRIORITY, kDetectionPriorityHighest, Actor::RequestDetectionState, Actor::GetCommandingActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessLists, highActorHandles, TESForm, formFlags, TESObjectREFR, IsDead, a_notEssential, Actor, a_actor, a_target, a_priority, boolBits, currentProcess, boolFlags, AIProcess, ActorHandle, DetectionState, level, unk14, unk15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// kProcessMe, kInTempChangeList, kPlayerTeammate, kIsCommandedActor, kDoNotShowOnStealthMeter, IsPlayerTeammate, IsCommandedActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, size, _data, _capacity, _size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out: STANDIN GUESS(low); as in the merged unit HandleManager18ff80_442be0.h
// a_losCount, a_flags, a_bit, TestBit, IsInTempChangeList, IsProcessed, IsHiddenFromStealthMeter, kFormBit21, kLowestLevel, unk00, unk08, unk0C, unk18, unk30, unkEC, unk100, NiRefObject, refCount, g_player31df300, g_playerHandle3230774: GUESS(low)
// Slot01 to Slot98: GUESS(low); the virtual functions before IsDead
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (the accessor shape follows CommonLibSSE-NG through skyrim/ai/ProcessLists_7861a0.h; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the accessor shape follows CommonLibSSE-NG through skyrim/ai/ProcessLists_7861a0.h; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// Says whether one bit of a word of flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    // guess: a disabled or otherwise unusable form.
    static constexpr std::uint32_t kFormBit21 = 21;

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
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98();

    void*         unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14;      // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual bool IsDead(bool a_notEssential) const;  // 99
};

class AIProcess;
class Actor;
using ActorHandle = BSPointerHandle<Actor>;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// What one actor knows of another.
class DetectionState : public NiRefObject
{
public:
    std::int32_t level;  // 10
    std::uint8_t unk14;  // 14
    bool         unk15;  // 15
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState::level offset");

enum DETECTION_PRIORITY
{
    kDetectionPriorityHighest = 3
};

class Actor : public TESObjectREFR
{
public:
    // Bit numbers in boolBits.
    static constexpr std::uint32_t kProcessMe = 1;
    static constexpr std::uint32_t kInTempChangeList = 9;
    static constexpr std::uint32_t kPlayerTeammate = 26;
    // Bit numbers in boolFlags.
    static constexpr std::uint32_t kIsCommandedActor = 16;
    static constexpr std::uint32_t kDoNotShowOnStealthMeter = 26;

    // guess: set while the actor's change of process is still pending.
    bool IsInTempChangeList() const { return TestBit(boolBits, kInTempChangeList); }
    // Whether the game processes the actor at all.
    bool IsProcessed() const { return TestBit(boolBits, kProcessMe); }
    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammate); }
    bool IsCommandedActor() const { return TestBit(boolFlags, kIsCommandedActor); }
    // Whether the stealth meter leaves the actor out.
    bool IsHiddenFromStealthMeter() const { return TestBit(boolFlags, kDoNotShowOnStealthMeter); }

    ActorHandle     GetCommandingActor() const;                                             // callee: 0x69c120
    DetectionState* RequestDetectionState(Actor* a_target, DETECTION_PRIORITY a_priority);  // callee: 0x6a2300

    std::uint64_t unk30[23];       // 30
    std::uint32_t boolBits;        // E8
    std::uint32_t unkEC[3];        // EC
    AIProcess*    currentProcess;  // F8
    std::uint32_t unk100[65];      // 100
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

extern Actor*      g_player31df300;        // rva: 0x31df300
extern ActorHandle g_playerHandle3230774;  // rva: 0x3230774

class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// The CommonLibSSE-NG array shape: the storage pointer lives in the allocator base.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class ProcessLists
{
public:
    std::int32_t RequestHighestDetectionLevelAgainstActor(Actor* a_actor, std::uint32_t& a_losCount);  // compared: 0x786350

    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
