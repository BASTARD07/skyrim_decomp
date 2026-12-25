// Source exposure: mixed (community declarations; the pinned image listing; the sibling sources, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179 resembles TESRace::HasFaceGenHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:14 resembles BSFixedString::~BSFixedString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::data, BSTArray::operator[] and BSTArrayBase::size follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); BSFixedString::~BSFixedString follows include/RE/B/BSFixedString.h (MIT)
// ActorProcess: EXE_RTTI
// ActorProcess::Function6f6240, a_lipAnimation, a_actor: GUESS(low)
// ActorProcess::high: GUESS(low); the member the community AIProcess calls high
// HighProcessData, HighProcessData::unk3C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, as in RE/H/HighProcessData.h; the listing uses unk3C0 as a float
// ActorProcess::unk00, HighProcessData::unk000: GUESS(low)
// Actor, Actor::race, TESRace, TESRace::phonemeTargets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in RE/A/Actor.h and RE/T/TESRace.h
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, BSHandleRefObject, BSHandleRefObject::_refCount, BSAnimationGraphEvent, BSTEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, bases as in RE/T/TESObjectREFR.h
// TESForm::unk1B, TESForm::unk1C, BSHandleRefObject::unk0C: GUESS(low)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, BSExtraData, TESBoundObject, TESObjectCELL, LOADED_REF_DATA, ExtraDataList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/ActorValueOwner_41f760.h
// ExtraDataList::unk00, TESObjectREFR::unk90, TESObjectREFR::unk9C, Actor::unk0A0, TESRace::unk000, TESRace::unk10C, TESRace::HasFaceGenHead, TESRace::GetPhonemeCount: GUESS(low)
// RACE_DATA::flags (TESRace::flags here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in the race data (RACE_DATA) of RE/T/TESRace.h
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::SetGraphVariableFloat, a_variableName, a_in: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a base class of a reference, at 0x38, as in RE/T/TESObjectREFR.h
// Obj243ed0, Obj243ed0::GetValue: declared in unmapped/support/Obj243ed0.h
// detail::BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::try_release, BSFixedString::_data, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the release is one call here
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// g_secondsSinceLastFrame3275608: GUESS(low); as in the merged unit skyrim/ai/DialoguePackage_7b91d0.h
// kFaceGenHead: GUESS(low); the bit number of the community race flag of that name
// kLipFramesPerSecond, kDefaultPhonemeCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Obj243ed0.h"

extern float g_secondsSinceLastFrame3275608;  // rva: 0x3275608

constexpr float         kLipFramesPerSecond = 30.0f;
constexpr std::uint32_t kDefaultPhonemeCount = 16;

namespace detail
{
    // A pooled string.
    template <class CharT>
    class BSFixedString
    {
    public:
        BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
        // Gives the pooled text back.
        ~BSFixedString() { try_release(); }

        // noexcept: the destructor's own copy at 0x1c69f0 (merged as LeafForward1c69f0) only passes on to this call and has no terminate state, so the
        // release is one that lets no exception out; the merged unit skyrim/papyrus/FreeFunction_a45890.h declares it the same way.
        void try_release() noexcept;  // callee at 0xeb1100

        const CharT* _data;  // 00
    };
}

using BSFixedString = detail::BSFixedString<char>;
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in);  // callee at 0x5535a0
};

class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    // The number of elements.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// An engine array: the storage pointer and the element count.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The storage.
    T* data() const { return static_cast<T*>(_data); }
    // The element at a position.
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class TESRace
{
public:
    static constexpr std::uint32_t kFaceGenHead = 1;

    // Whether the race has a head of the common face system.
    bool HasFaceGenHead() const { return (flags >> kFaceGenHead) & 1; }

    // The number of phoneme names. A race of the common face system without names of its own has the usual number.
    std::uint32_t GetPhonemeCount() const
    {
        const std::uint32_t count = phonemeTargets.size();
        if (count == 0 && HasFaceGenHead()) {
            return kDefaultPhonemeCount;
        }
        return count;
    }

    std::uint8_t            unk000[0x108];   // 000
    std::uint32_t           flags;           // 108
    std::uint8_t            unk10C[0x354];   // 10C
    BSTArray<BSFixedString> phonemeTargets;  // 460
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");
static_assert(offsetof(TESRace, phonemeTargets) == 0x460, "TESRace::phonemeTargets offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class BSExtraData;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class ExtraDataList
{
public:
    std::uint64_t unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint64_t _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object, a partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk0A0[0x158];  // 0A0
    TESRace*     race;           // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class HighProcessData
{
public:
    std::uint8_t unk000[0x3C0];  // 000
    float        unk3C0;         // 3C0; guess: the seconds the lip animation has played
};
static_assert(offsetof(HighProcessData, unk3C0) == 0x3C0, "HighProcessData::unk3C0 offset");

class ActorProcess
{
public:
    void Function6f6240(const Obj243ed0* a_lipAnimation, Actor* a_actor);

    std::uint64_t    unk00[2];  // 00
    HighProcessData* high;      // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
