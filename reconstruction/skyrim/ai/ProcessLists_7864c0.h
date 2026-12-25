// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing; the tests on an actor follow the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_8_f4_mbstarrayheap-bstarray.cpp:783
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (the accessor shape follows the merged unit named below; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the accessor shape follows the merged unit named below; MIT)
// ProcessLists, ProcessLists::highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); highActorHandles at 0x30 as in RE/P/ProcessLists.h
// Actor::RequestDetectionLevel, apTarget, aePriority, Actor::GetIgnoreCrime, apCriminal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a guess that these are the same methods, from the arguments the listing passes
// Actor::IsDead, a_notEssential, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESBoundObject, TESObjectCELL, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, Actor::boolBits, Actor::currentProcess, AIProcess, kProcessMe, kInTempChangeList, kStillLoading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last three are the bit numbers of the flags with these names
// TESForm, TESObjectREFR, Actor, ActorHandle, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same shape as the merged unit skyrim/ai/ProcessLists_7866d0.h
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out: STANDIN GUESS(low); as in the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.h
// g_player3230778: GUESS(low); the merged unit skyrim/ai/ProcessLists_786610.h uses the same name
// ProcessLists::Function7864c0, Actor::Function684100, a_actor, a_crimeType, a_value, IsBitSet, a_bits, a_bit, kDetectionPriorityNormal, kCrimeType6, ProcessLists::unk00, TESForm::unk1B, TESForm::unk1C, TESForm::Unk*, TESObjectREFR::unk*, Actor::unkA0, BSTArrayHeapAllocator::unk0C, Actor::unkEC, Actor::unkF0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;

constexpr std::uint32_t kProcessMe = 1;
constexpr std::uint32_t kInTempChangeList = 9;
constexpr std::uint32_t kStillLoading = 21;

// Tests one bit of a word of flags by its number.
inline bool IsBitSet(std::uint32_t a_bits, std::uint32_t a_bit)
{
    return ((a_bits >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void Unk29();  // 29
    virtual void Unk2A();  // 2A
    virtual void Unk2B();  // 2B
    virtual void Unk2C();  // 2C
    virtual void Unk2D();  // 2D
    virtual void Unk2E();  // 2E
    virtual void Unk2F();  // 2F
    virtual void Unk30();  // 30
    virtual void Unk31();  // 31
    virtual void Unk32();  // 32
    virtual void Unk33();  // 33
    virtual void Unk34();  // 34
    virtual void Unk35();  // 35
    virtual void Unk36();  // 36
    virtual void Unk37();  // 37
    virtual void Unk38();  // 38
    virtual void Unk39();  // 39
    virtual void Unk3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the slots before the one used here, those of its bases included, keep it in its place.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    std::uint64_t    unk30;         // 30
    std::uint64_t    unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70
    std::uint16_t    refScale;      // 90
    std::int8_t      modelState;    // 92
    bool             preDestroyed;  // 93
    std::uint32_t    unk94;         // 94
    std::uint64_t    unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the bases between a reference and an actor are left out.
class Actor : public TESObjectREFR
{
public:
    std::int32_t RequestDetectionLevel(Actor* apTarget, std::int32_t aePriority);                                      // callee at 0x6a2520
    bool         GetIgnoreCrime(std::int32_t a_crimeType, Actor* apCriminal, TESObjectREFR* apTarget, std::uint32_t a_value);  // callee at 0x676930
    void         Function684100(Actor* a_actor);                                                                    // callee at 0x684100

    std::uint64_t unkA0[9];        // A0
    std::uint32_t boolBits;        // E8
    std::uint32_t unkEC;           // EC
    std::uint64_t unkF0;           // F0
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorHandle = BSPointerHandle<Actor>;

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // pointer stored at 0x3230778

// The lookup this class uses is a third copy of the same function.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // Points the output at the object the handle names, or at nothing.
    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

constexpr std::int32_t kDetectionPriorityNormal = 3;
constexpr std::int32_t kCrimeType6 = 6;

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// The count of an array.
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
    void Function7864c0() const;  // compared: 0x7864c0

    std::uint8_t          unk00[0x30];       // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
