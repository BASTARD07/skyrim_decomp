// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; the sibling body of BSTArray::Add, fo4-private@1b765c70, by way of the merged 0x3aa130; what is labelled there in the included bscore/BSFixedString_eb1040.h and unmapped/support/FreeFunction_a6e040.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: mixed: the bodies named on the Adapted bodies line are treated as adapted, the release follows the pinned image listing; explicit instantiation of the compiler's standard sort for an element and an order written from the listing.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:22 resembles BSTArray::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141200690.cpp:34 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:68 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::Add, AddUninitialized, QBuffer: SIBLING(fo4-private@1b765c70, author-permission)
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor, Allocate, Reallocate, Deallocate, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no merged array header has the copy constructor
// BSTArrayAllocatorFunctor: EXE_RTTI STANDIN
// BSFixedString, entry: from bscore/BSFixedString_eb1040.h, labelled there
// Accepts_a6e040: from unmapped/support/FreeFunction_a6e040.h, labelled there
// FileSortRecord, SortHead_a73e60, SortNumber_a73e60, SortText_a73e60, SortByFile_a73e60, CopyItems, GetFile, Set, QString, QSize, swap, SortText_a73e60::data, SortText_a73e60::capacity, length, allocator, number, text, head, name, files, saved, item, last, index, i, unk00, unk04, unk08, unk18, unk68, unk70, unk78, A, T, a_allocator, a_arg, a_capacity, a_copyCount, a_copyFrom, a_count, a_from, a_functor, a_index, a_itemSize, a_left, a_length, a_newCount, a_oldCount, a_other, a_right, a_text, a_to: GUESS(low) STANDIN
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), by way of the merged 0x3aa130.
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <utility>

#include "../bscore/BSFixedString_eb1040.h"
#include "../unmapped/support/FreeFunction_a6e040.h"

// The element count of an engine array and the growth steps all arrays share.
class BSTArrayBase
{
public:
    // How the growth steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);             // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    // The first item.
    void* QBuffer() { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// Works on the storage of one array.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    BSTArrayAllocatorFunctor(A* a_allocator) : allocator(a_allocator) {}
    // Owns nothing.
    ~BSTArrayAllocatorFunctor() override {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* allocator;  // 08
};

// An engine array that can be copied.
template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Makes room for all items of a_other and appends a copy of each.
    BSTArray(const BSTArray& a_other)
    {
        InitialReserve(BSTArrayAllocatorFunctor<A>(this), a_other._size, sizeof(T));
        if (a_other._size != 0) {
            const T* item = static_cast<const T*>(a_other._data);
            const T* const last = item + a_other._size;
            for (; item != last; ++item) {
                Add(*item);
            }
        }
    }

    ~BSTArray();  // callee at 0x1c6510

    // Takes over copies of the items of a_other.
    BSTArray& operator=(const BSTArray& a_other)
    {
        CopyItems(a_other, *this);
        return *this;
    }

    static void CopyItems(const BSTArray& a_from, BSTArray& a_to);  // callee at 0x581c10

    // Appends a copy of a_arg; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const T& a_arg)
    {
        std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::_capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }

    // How many items there are.
    std::uint32_t QSize() const { return _size; }

    // The item at a_index.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(A::_data)[a_index]; }
};

// A text that owns its characters.
struct SortText_a73e60
{
    // Copies the characters; a missing text becomes an empty one.
    SortText_a73e60(const SortText_a73e60& a_other) : data(nullptr), length(0), capacity(0) { Set(a_other.QString(), 0); }
    ~SortText_a73e60();  // callee at 0x10d6a0

    // Copies the characters; a missing text becomes an empty one.
    SortText_a73e60& operator=(const SortText_a73e60& a_other)
    {
        Set(a_other.QString(), 0);
        return *this;
    }

    // The characters, never null.
    const char* QString() const { return data ? data : ""; }

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(SortText_a73e60) == 0x10, "SortText_a73e60 size");

// The first part of a record: two numbers and two texts.
struct SortHead_a73e60
{
    SortHead_a73e60(const SortHead_a73e60& a_other);             // callee at 0x584b00
    ~SortHead_a73e60();                                          // callee at 0x125ad10
    SortHead_a73e60& operator=(const SortHead_a73e60& a_other);  // callee at 0x58ef50

    std::uint32_t   unk00;  // 00
    std::uint32_t   unk04;  // 04
    SortText_a73e60 unk08;  // 08
    SortText_a73e60 unk18;  // 18
};
static_assert(sizeof(SortHead_a73e60) == 0x28, "SortHead_a73e60 size");

// A number together with its text.
struct SortNumber_a73e60
{
    SortNumber_a73e60(const SortNumber_a73e60& a_other);  // callee at 0xce7ac0
    ~SortNumber_a73e60();                                 // callee at 0xce7b10

    // Copies the number, then the text.
    SortNumber_a73e60& operator=(const SortNumber_a73e60& a_other)
    {
        number = a_other.number;
        text = a_other.text;
        return *this;
    }

    std::uint32_t   number;  // 00
    SortText_a73e60 text;    // 08
};
static_assert(sizeof(SortNumber_a73e60) == 0x18, "SortNumber_a73e60 size");

// What is sorted: a record with the names of its files. The copy constructor is the implicit one.  // compared: 0xa74320
struct FileSortRecord
{
    // NOTE: original assigns everything but the last flag. Both functions are defined outside the class and without the inline
    // keyword: the original calls them in some steps of the sort and has their bodies in others.
    FileSortRecord& operator=(const FileSortRecord& a_other);  // callee at 0xa6de20
    const char* GetFile() const;                                     // callee at 0xa6e040

    SortHead_a73e60                                head;   // 00
    SortNumber_a73e60                              number;  // 28
    SortText_a73e60                                name;   // 40
    BSTArray<BSFixedString, BSTArrayHeapAllocator> files;  // 50
    std::uint64_t                                  unk68;  // 68
    std::uint64_t                                  unk70;  // 70
    bool                                           unk78;  // 78
};
static_assert(offsetof(FileSortRecord, files) == 0x50, "files offset");
static_assert(sizeof(FileSortRecord) == 0x80, "FileSortRecord size");

// Exchanges two records; the standard library finds it next to the class.
inline void swap(FileSortRecord& a_left, FileSortRecord& a_right)
{
    FileSortRecord saved = std::move(a_left);
    a_left = std::move(a_right);
    a_right = std::move(saved);
}

// Orders records by their file names.
struct SortByFile_a73e60
{
    // NOTE: original takes both records by value.
    bool operator()(FileSortRecord a_left, FileSortRecord a_right) const { return std::strcmp(a_left.GetFile(), a_right.GetFile()) < 0; }
};
