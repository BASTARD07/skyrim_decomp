// Source exposure: mixed (community declarations; sibling symbol map; sibling names of merged units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp; class views from community declarations; the array's append step follows the merged bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:119 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_4_f2_mbsscraparray-bstarray.cpp:39 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESQuest::CheckForRepeatConditions, TESQuest::SetRepeatsConditions: SYMBOLS(tesv-2013-map); the listing sets that very flag
// TESQuest, TESQuest::aliases, TESQuest::data, QUEST_DATA, QUEST_DATA::questDelayTime, QUEST_DATA::flags, QUEST_DATA::priority, QUEST_DATA::questType, QuestFlag, QuestFlag::kRepeatsConditions, BGSBaseAlias, BGSBaseAlias::Load, BGSBaseAlias::InitItem, BGSBaseAlias::QType, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::fillType, a_mod, a_form, FILL_TYPE, FILL_TYPE::kConditions, BGSRefAlias, BGSRefAlias::conditions, BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::lastVisitorID, TESFile, TESCondition, TESCondition::head, TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESCondition::Compare: SIBLING(fo4-private@1b765c70, author-permission); the callee as the merged skyrim_shared/conditions/TESCondition_4a6ba0.h names it
// TESQuest::a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of its other setters there
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArray, BSScrapArrayAllocator, BSScrapArrayAllocator::_allocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity, BSTArrayBase::_size, IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase::AddUninitialized, BSScrapArray::Add: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_3aa130.h
// AsRefAlias, g_refAliasTypeName31e0290, BGSRefAlias::unk28, TESQuest::unk28, BGSStoryManagerTreeForm::unk24, TESQuest::unk70, TESForm::unk1B, TESForm::Slot01 to TESForm::Slot3A, BGSStoryManagerTreeForm::Slot3B to BGSStoryManagerTreeForm::Slot3E, AliasArray, a_alias, a_other, a_item, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_allocator, a_allocSize, kNotFound, BSTArrayAllocatorFunctor::allocator: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

// Forwards the growth step's calls to one allocator.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* allocator;  // 08
};

// A scratch array of plain values.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // The index an append gives when there is no room.
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    ~BSScrapArray()
    {
        if (_data) {
            BSScrapArrayAllocator::Deallocate();
            _size = 0;
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }

    // Appends an element; returns its index, or kNotFound when there is no room.
    std::uint32_t Add(T a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNotFound) {
            static_cast<T*>(_data)[index] = a_item;
        }
        return index;
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

class TESCondition
{
public:
    // Whether the two lists differ.
    bool Compare(const TESCondition* a_other) const;  // callee at 0x4a6ba0

    void* head;  // 00
};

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
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39();
    virtual void Slot3A();  // 3A


    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[0x5];       // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSStoryManagerTreeForm : public TESForm
{
public:
    ~BGSStoryManagerTreeForm() override;  // 00
    virtual void Slot3B();                // 3B
    virtual void Slot3C();                // 3C
    virtual void Slot3D();                // 3D
    virtual void Slot3E();                // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESFile;
class TESQuest;

enum class FILL_TYPE : std::uint16_t
{
    kConditions = 0
};

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();                        // 00
    virtual bool Load(TESFile* a_mod) = 0;          // 01
    virtual void InitItem(TESForm* a_form) = 0;     // 02
    virtual const BSFixedString& QType() const = 0;  // 03

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    FILL_TYPE     fillType;     // 20
};
static_assert(offsetof(BGSBaseAlias, fillType) == 0x20, "BGSBaseAlias::fillType offset");

class BGSRefAlias : public BGSBaseAlias
{
public:
    std::uint64_t unk28[3];    // 28
    TESCondition* conditions;  // 40
};
static_assert(offsetof(BGSRefAlias, conditions) == 0x40, "BGSRefAlias::conditions offset");

// The type name that reference aliases report.
extern const BSFixedString g_refAliasTypeName31e0290;

// The alias as a reference alias, or null when there is none or it is of another type.
inline BGSRefAlias* AsRefAlias(BGSBaseAlias* a_alias)
{
    BGSRefAlias* result = nullptr;
    if (a_alias && a_alias->QType().value == g_refAliasTypeName31e0290.value) {
        result = static_cast<BGSRefAlias*>(a_alias);
    }
    return result;
}

enum class QuestFlag : std::uint16_t
{
    kRepeatsConditions = 1 << 12
};

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

// The aliases of a quest, in the engine's array of pointers.
struct AliasArray
{
    BGSBaseAlias** data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};
static_assert(sizeof(AliasArray) == 0x18, "AliasArray size");

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    void CheckForRepeatConditions();

    void SetRepeatsConditions(bool a_set)
    {
        if (a_set) {
            data.flags |= static_cast<std::uint16_t>(QuestFlag::kRepeatsConditions);
        } else {
            data.flags &= ~static_cast<std::uint16_t>(QuestFlag::kRepeatsConditions);
        }
    }

    std::uint64_t unk28[6];     // 28
    AliasArray    aliases;      // 58
    std::uint64_t unk70[0xD];   // 70
    QUEST_DATA    data;         // D8
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "TESQuest::aliases offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
