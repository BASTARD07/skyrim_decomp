// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_o2.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:234 (the merge step)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:222 (begin and end)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:37 (BSTArray::Add)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:48 (BSTArray::GetItemIndex)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_6_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:47 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_f4_mbsscraparray-bstarray.cpp:48 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_f4_mbsscraparray-bstarray.cpp:50 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESNPC::race, TESRace, faceRelatedData, TESRace::FaceRelatedData, FaceRelatedData::headParts, BGSHeadPart, HeadPartType, BGSHeadPart::type, extraParts, BGSHeadPart::a_type, BSTArray::a_start, BSTArray::begin, BSTArray::end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm, BSScrapArrayAllocator, BSTArrayHeapAllocator, BSTArray, BSScrapArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GenerateFlattenedHeadPartArray, TESNPCHelper, MergeHeadPartsFunctor, MergeHeadPartsFunctor::headParts, usedFlags, BSContainer, ForEachResult, Stop, Continue, BSTArray::Add, GetItemIndex, AddUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSHeadPart::GetMustHeadPartBeUnique: SYMBOLS(tesv-2013-map)
// kNotFound, Function3ca2e0, ForEach, a_functor, a_part, a_item, used, repeatable, mergeHeadParts, defaults, part, last, unk08, unk20, unk68, unk00, unk020: GUESS(low)
// QBuffer, QAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/SweptShape_56b580.h
// BSTArrayBase::IAllocatorFunctor's parameters, a_allocator, a_headParts, a_usedFlags: GUESS(low)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the size and the destructor's slot are used.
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

namespace BSContainer
{
enum ForEachResult
{
    Stop,
    Continue
};
}

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void* QBuffer() const { return data; }
    std::uint32_t QAllocSize() const { return capacity; }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    void* QBuffer() const { return data; }
    std::uint32_t QAllocSize() const { return capacity; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array and the parts of its growth that do not depend on the storage.
class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no index

    std::uint32_t size;  // 00
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Works on one array's storage.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) :
        allocator(a_allocator)
    {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // The ends of the array; both are null when it is empty.
    T* begin() const { return size == 0 ? nullptr : static_cast<T*>(Allocator::QBuffer()); }
    T* end() const { return size == 0 ? nullptr : static_cast<T*>(Allocator::QBuffer()) + size; }

    // Hands every element to the functor until it asks to stop.
    template <class Functor>
    BSContainer::ForEachResult ForEach(const Functor& a_functor) const;

    // The index of the first element equal to a_item, or kNotFound.
    std::uint32_t GetItemIndex(const T& a_item, std::uint32_t a_start = 0) const
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = a_start; i < count && index == kNotFound; ++i) {
            if (static_cast<const T*>(Allocator::QBuffer())[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    // Appends a copy of a_item when the array can grow.
    std::uint32_t Add(const T& a_item)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), Allocator::QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            static_cast<T*>(Allocator::QBuffer())[index] = a_item;
        }
        return index;
    }
};

template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// Partial view of a head part.
class BGSHeadPart : public TESForm
{
public:
    enum class HeadPartType : std::uint32_t;

    static bool GetMustHeadPartBeUnique(HeadPartType a_type);

    std::uint64_t          unk20[9];    // 20
    std::uint32_t          unk68;       // 68
    HeadPartType           type;        // 6C
    BSTArray<BGSHeadPart*> extraParts;  // 70
};
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart::extraParts offset");

namespace TESNPCHelper
{
// Collects head parts and their extra parts in one list; a type that must be unique is taken once.
struct MergeHeadPartsFunctor
{
    // Collects into a_headParts and notes the types taken in a_usedFlags.
    MergeHeadPartsFunctor(BSScrapArray<BGSHeadPart*>& a_headParts, std::uint32_t& a_usedFlags) :
        headParts(a_headParts), usedFlags(a_usedFlags)
    {}

    // Collects one head part.
    BSContainer::ForEachResult operator()(BGSHeadPart* a_part) const
    {
        if (a_part) {
            const std::uint32_t used = usedFlags & (1 << static_cast<std::uint32_t>(a_part->type));
            const bool          repeatable = !BGSHeadPart::GetMustHeadPartBeUnique(a_part->type);
            if (!used || repeatable) {
                if (headParts.GetItemIndex(a_part) == BSTArrayBase::kNotFound) {
                    headParts.Add(a_part);
                }
                usedFlags |= 1 << static_cast<std::uint32_t>(a_part->type);
                a_part->extraParts.ForEach(MergeHeadPartsFunctor(headParts, usedFlags));
            }
        }
        return BSContainer::Continue;
    }

    BSScrapArray<BGSHeadPart*>& headParts;  // 00
    std::uint32_t&              usedFlags;  // 08
};
}

class TESRace : public TESForm
{
public:
    // Partial view of what a race has for the faces of one sex.
    struct FaceRelatedData
    {
        std::uint64_t           unk00[24];  // 00
        BSTArray<BGSHeadPart*>* headParts;  // C0
    };

    std::uint64_t    unk020[145];         // 020
    FaceRelatedData* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");

// Partial view of an actor base.
class TESNPC : public TESForm
{
public:
    void GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);

    std::int32_t IsFemale();

    // Hands the actor base's own head parts to the functor.
    BSContainer::ForEachResult Function3ca2e0(const TESNPCHelper::MergeHeadPartsFunctor& a_functor);

    std::uint64_t unk020[39];  // 020
    TESRace*      race;        // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
