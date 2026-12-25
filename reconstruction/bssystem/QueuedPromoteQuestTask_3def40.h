// Source exposure: mixed (sibling sources; sibling symbol map; community headers; CrashLogger PDB names; the image's class tables; the image's run-time type information; the pinned image listing).
// Code origin: adapted from f4blk_1405f0000_1_f4.cpp:146 and the merged headers named under Adapted bodies; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_1_f4.cpp:146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405d9b50.cpp:562
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140400c00.cpp:174 (BSTArray::DestructItems)
// QueuedPromoteQuestTask, QueuedPromoteReferencesTask, IOTask, BSTask: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// QueuedPromoteQuestTask::AddReference, aiFormID, apLocation, RefDataArray, PromotedRefsArray, pOwner, pQuest, LocationReferencesArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocationReferenceIDArray, pLocation, ReferenceIDArray, BSTArray::DestructItems, index, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::Add, BSTArray::AddUninitialized, BSTArray::ConstructItems, BSTArrayBase::AddUninitialized: SYMBOLS(tesv-2013-map); as the merged bsscript/SkyrimVM_9d96a0.h labels them
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor, Allocate, Reallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _size, size, data, a_count, BGSLocation, TESForm, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free: GUESS(low); the name of the merged bscore/BSTArray.h
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayNoIndex, functorOwner, a_allocator, a_functor, a_capacity, a_item, a_other, a_index, a_first, a_copies, first, item, unk08, unk0C, taskData, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08: GUESS(low)
// Adapted bodies: BSTArray::Add, AddUninitialized and ConstructItems, from the merged bsscript/SkyrimVM_9d96a0.h; BSTArray::~BSTArray, from the merged bscore/BSTArray.h; BSTArray::DestructItems, after f4g_140400c00.cpp:174 (CC0-1.0); BSTArrayAllocatorFunctor, from the merged bscore/BSTArray_73c7e0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:270 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:40 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427f0000_b_o2.cpp:72 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_b_o2_mbstarray.cpp:42 resembles BSTArray::AddUninitialized (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_4_o2.cpp:43 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BGSLocation;
class TESForm;
class TESQuest;

constexpr std::uint32_t BSTArrayNoIndex = 0xFFFFFFFF;

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;           // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) = 0;                              // 01
        virtual void Deallocate() = 0;                                                      // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more element; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// Works on the storage of one array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : functorOwner(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) override;
    void Deallocate() override;

    Allocator* functorOwner;  // 08
};

// An engine array.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() = default;
    BSTArray(const BSTArray& a_other);  // callee at 0x3ddb70 for std::uint32_t

    // Destroys the elements and gives the heap block back.
    ~BSTArray()
    {
        if (this->_data) {
            DestructItems(0, _size);
            Allocator::Free();
            _size = 0;
        }
    }

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    // The elements.
    T* data() const { return static_cast<T*>(this->_data); }

    // The element at a_index.
    T& operator[](std::uint32_t a_index) { return data()[a_index]; }

    // Appends a copy of a_item; returns its index, or BSTArrayNoIndex when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != BSTArrayNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

private:
    // Makes room for one more element and returns its place.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
    }

    // Constructs a run of copies.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_copies, const T& a_item)
    {
        T* item = data() + a_first;
        for (std::uint32_t i = 0; i < a_copies; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* const first = data() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            first[i].~T();
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The references of one location.
struct BGSLocationReferenceIDArray
{
    BGSLocation*            pLocation;         // 00
    BSTArray<std::uint32_t> ReferenceIDArray;  // 08
};
static_assert(sizeof(BGSLocationReferenceIDArray) == 0x20, "BGSLocationReferenceIDArray size");

// The slot numbers of the task classes are those of their class tables in the image.
class BSTask
{
public:
    virtual ~BSTask();      // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    ~IOTask() override;     // 00
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// A task that promotes references.
class QueuedPromoteReferencesTask : public IOTask
{
public:
    ~QueuedPromoteReferencesTask() override;  // 00

    BSTArray<void*> RefDataArray;       // 18; guess: the element type is not known here
    BSTArray<void*> PromotedRefsArray;  // 30; guess: the element type is not known here
    TESForm*        pOwner;             // 48
};
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask size");

// A task that promotes the references of a quest's locations.
class QueuedPromoteQuestTask : public QueuedPromoteReferencesTask
{
public:
    ~QueuedPromoteQuestTask() override;  // 00

    void AddReference(std::uint32_t aiFormID, BGSLocation* apLocation);  // compared: 0x3def40

    TESQuest*                             pQuest;                   // 50
    BSTArray<BGSLocationReferenceIDArray> LocationReferencesArray;  // 58
};
static_assert(offsetof(QueuedPromoteQuestTask, LocationReferencesArray) == 0x58, "LocationReferencesArray offset");
static_assert(sizeof(QueuedPromoteQuestTask) == 0x70, "QueuedPromoteQuestTask size");
