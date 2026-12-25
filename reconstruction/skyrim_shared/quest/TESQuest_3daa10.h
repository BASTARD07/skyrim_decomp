// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::AddTopic and TESTopic::GetDialogueType from the cited sibling file (CC0-1.0); BSTArray::push_back follows the merged unit bsscript/TESNPC_3c5590.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:326
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESQuest, TESTopic, BGSDialogueBranch, DIALOGUE_DATA, DIALOGUE_TYPE, kBranchedTotal, kSceneDialogue, BSTHashMap, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// topicFlags, type, subtype, TESTopic::data, priorityAndJournalIndex, ownerBranch, ownerQuest, branchedDialogue, push_back, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSTArray::data, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddTopic, apTopic, GetDialogueType, GetTopicArray, aeType, apBranch, BSTScatterTable, SetAt, arKey, arValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddUninitialized: SYMBOLS(tesv-2013-map); as in the merged unit bsscript/TESNPC_3c5590.h
// BSTArrayAllocatorFunctor: EXE_RTTI
// DialogueSubtypeInfo, eType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_dialogueSubtypeTable209ce50: GUESS(low); after the table name of the merged unit skyrim/interface/MenuTopicManager_5ee620.h, whose view starts eight bytes later
// a_key, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3dd510, a_replaced, replaced: GUESS(low); the callee and parameter names of the merged unit gamebryo/nimain/Owner3dd510.h
// allocator, slot, a_allocator, a_allocSize, a_itemCount, a_itemSize, a_wanted, a_front, a_shift, a_back, unk00, unk0C, unk10, unk18, BSTScatterTable::capacity, freeCount, lastFree, sentinel, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSDialogueBranch;
class TESQuest;

enum DIALOGUE_TYPE : std::int32_t
{
    kBranchedTotal = 2,
    kSceneDialogue = kBranchedTotal,
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_itemCount, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Holds nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    // Reserves one more slot; returns its index or -1.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// Passes an array's storage requests on to its allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Remembers the allocator to call.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_itemCount, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;
    // Holds nothing to release.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* allocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray();  // callee at 0x3ddc50 for TESTopic*

    static void* operator new(std::size_t);  // callee at 0x10b9f0

    // The elements.
    T* data() { return static_cast<T*>(_data); }

    // Appends a value when the array could grow.
    void push_back(const T& a_value)
    {
        const std::uint32_t slot = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (slot != static_cast<std::uint32_t>(-1)) {
            data()[slot] = a_value;
        }
    }
};

struct DIALOGUE_DATA
{
    std::uint8_t  topicFlags;  // 00
    std::uint8_t  type;        // 01
    std::uint16_t subtype;     // 02
};

// What the game knows about one dialogue subtype.
struct DialogueSubtypeInfo
{
    std::uint64_t unk00;     // 00
    DIALOGUE_TYPE eType;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "DialogueSubtypeInfo size");

extern DialogueSubtypeInfo g_dialogueSubtypeTable209ce50[];  // data at 0x209ce50

// Partial view of a dialogue topic.
class TESTopic
{
public:
    // The kind of dialogue the topic's subtype belongs to.
    DIALOGUE_TYPE GetDialogueType() const { return g_dialogueSubtypeTable209ce50[data.subtype].eType; }

    std::uint64_t      unk00[6];                 // 00
    DIALOGUE_DATA      data;                     // 30
    std::uint32_t      priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;              // 38
    TESQuest*          ownerQuest;               // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

// A hash table whose colliding entries are chained inside one block.
template <class K, class V>
class BSTScatterTable
{
public:
    // Files a value under a key, or replaces the value the key had.
    bool SetAt(K arKey, V arValue)
    {
        bool replaced;
        return Function3dd510(arKey, arValue, &replaced);
    }

    bool Function3dd510(const K& a_key, const V& a_value, bool* a_replaced);  // callee at 0x3dd510

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    void*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};

// A hash map; its scatter table starts at +8.
template <class K, class V>
struct BSTHashMap
{
    std::uint64_t         unk00;  // 00
    BSTScatterTable<K, V> table;  // 08
};
static_assert(sizeof(BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*>) == 0x30, "BSTHashMap size");

// Partial view of a quest.
class TESQuest
{
public:
    void                 AddTopic(TESTopic* apTopic);                                    // compared: 0x3daa10
    BSTArray<TESTopic*>* GetTopicArray(DIALOGUE_TYPE aeType, BGSDialogueBranch* apBranch);  // callee at 0x3daea0

    std::uint64_t                                         unk00[35];                         // 000
    BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> branchedDialogue[kBranchedTotal];  // 118
};
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
