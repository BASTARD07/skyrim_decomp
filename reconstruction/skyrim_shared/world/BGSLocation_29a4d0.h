// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:543
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:153
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_o2.cpp:413
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IsFormReserved, IsRefDisabled, IsRefDead, SpecialRefMetaData, uiFlags, uiLastSeenTime, TestFlag, ShouldReset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocation, specialRefs, SpecialRefData, type, refData, UnloadedRefData, refID, parentSpaceID, cellKey, BGSLocationRefType, TESQuest, TESObjectCELL, Actor, TESObjectREFR, TESForm, BSTArray, BSTArray::size, BSTArray::operator[], BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, FormType, ActorCharacter, AsReference2, LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, DeleteThis, IncRefCount, DecRefCount, kRefCountMask, NiPointer, _ptr, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parentLoc, unreportedCrimeFaction, musicType, worldLocMarker, worldLocRadius, horseLocMarker, TESFaction, BGSMusicType, BaseFormComponent, BaseFormComponent::~BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, TESFullName, fullName, BGSKeywordForm, HasKeyword, a_keyword, GetDefaultKeyword, keywords, numKeywords, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// isCellReset, Calendar, GetHoursPassed: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged units TESObjectCELL_2c4080.h and unmapped/support/Calendar646040.h
// Function29a4d0, g_calendar21a05d0, GetRefMetaData, kDead, AsActor, refCount, unk0C, unk6C, unk14, unk1B, unk1C, Slot01 to Slot3A: GUESS(low)
// a_refType, a_count, a_refID, a_data, a_hours, a_always, a_currentHours, a_lastReset, a_cleared, a_index, a_flag, a_object, T: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectREFR;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual const TESObjectREFR* AsReference2() const;  // 2C
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    static TESForm* LookupByID(std::uint32_t a_formID);  // 0x1e5860

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    // Takes a reference to an object.
    explicit NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 0
};

class Actor;

// Partial view of a placed object: its form and handle parts; the members after them are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The object as an actor, or null.
    Actor* AsActor();
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

class Actor : public TESObjectREFR
{
public:
    bool ShouldReset(std::uint32_t a_hours, bool a_always) const;  // 0x6a0e40
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class TESObjectCELL
{
public:
    static bool isCellReset(std::uint32_t a_currentHours, std::uint32_t a_lastReset, bool a_cleared);  // 0x2c4080
};

class TESQuest
{
public:
    static bool IsFormReserved(std::uint32_t a_formID);  // 0x3d5810
};

class Calendar
{
public:
    std::uint32_t GetHoursPassed() const;  // 0x646040
};

extern Calendar* g_calendar21a05d0;  // rva: 0x21a05d0

// An engine array; only what this unit reads is declared.
template <class T>
class BSTArray
{
public:
    const T&      operator[](std::uint32_t a_index) const { return _data[a_index]; }
    std::uint32_t size() const { return _size; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

class BGSLocationRefType;

struct UnloadedRefData
{
    std::uint32_t refID;          // 0
    std::uint32_t parentSpaceID;  // 4
    std::uint32_t cellKey;        // 8
};

// A reference the location knows by its role.
struct SpecialRefData
{
    BGSLocationRefType* type;     // 00
    UnloadedRefData     refData;  // 08
};
static_assert(sizeof(SpecialRefData) == 0x18, "SpecialRefData size");

// What the game remembers about a special reference while it is not loaded.
struct SpecialRefMetaData
{
    enum : std::uint32_t
    {
        kDead = 0  // the position of the bit in uiFlags
    };

    SpecialRefMetaData() : uiFlags(0), uiLastSeenTime(0) {}

    // Whether a flag is set.
    bool TestFlag(std::uint32_t a_flag) const { return (uiFlags & (1u << a_flag)) != 0; }

    std::uint32_t uiFlags;         // 0
    std::uint32_t uiLastSeenTime;  // 4
};

class BGSKeyword;
class BGSMusicType;
class TESFaction;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent();                // 01
    virtual void ClearDataComponent();                     // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual bool        HasKeyword(const BGSKeyword* a_keyword) const;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const;                      // 05

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

// A partial view of a location, up to its special references.
class BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm
{
public:
    // Whether the location has a usable reference of a type; a_count, if given, receives the number of all of that type.
    bool Function29a4d0(BGSLocationRefType* a_refType, std::uint32_t* a_count);  // compared: 0x29a4d0

    static bool IsRefDisabled(std::uint32_t a_refID);                               // 0x29ade0
    static bool GetRefMetaData(std::uint32_t a_refID, SpecialRefMetaData* a_data);  // 0x29b0b0

    // Whether a reference died and has not been brought back since.
    static bool IsRefDead(std::uint32_t a_refID)
    {
        bool dead = false;
        SpecialRefMetaData data;
        if (GetRefMetaData(a_refID, &data) && data.TestFlag(SpecialRefMetaData::kDead)) {
            TESForm* form = TESForm::LookupByID(a_refID);
            if (form) {
                NiPointer<TESObjectREFR> ref(form->AsReference2() ? static_cast<TESObjectREFR*>(form) : nullptr);
                if (ref) {
                    Actor* actor = ref.get()->AsActor();
                    if (actor) {
                        dead = !actor->ShouldReset(g_calendar21a05d0->GetHoursPassed(), false);
                    }
                }
            } else {
                dead = !TESObjectCELL::isCellReset(g_calendar21a05d0->GetHoursPassed(), data.uiLastSeenTime, true);
            }
        }
        return dead;
    }

    BGSLocation*             parentLoc;               // 48
    TESFaction*              unreportedCrimeFaction;  // 50
    BGSMusicType*            musicType;               // 58
    std::uint32_t            worldLocMarker;          // 60; a reference handle
    float                    worldLocRadius;          // 64
    std::uint32_t            horseLocMarker;          // 68; a reference handle
    std::uint32_t            unk6C;                   // 6C
    BSTArray<SpecialRefData> specialRefs;             // 70
};
static_assert(offsetof(BGSLocation, specialRefs) == 0x70, "BGSLocation::specialRefs offset");
