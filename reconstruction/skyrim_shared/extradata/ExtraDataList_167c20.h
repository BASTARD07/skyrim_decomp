// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: ExtraDataList::ForEachLinkedRefChildPair adapted from the cited sibling body and corrected to the pinned image listing; the array view follows CommonLibSSE-NG and its iterator the sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:484
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:273 (BSTArrayIterator)
// ExtraDataList::ForEachLinkedRefChildPair, arFunc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling takes a template functor that can stop the walk, here it is a virtual call that cannot
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the calls used here are declared
// ExtraDataType, ExtraDataType::kLinkedRefChildren, BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraLinkedRefChildren, ExtraLinkedRefChildren::GetType, ExtraLinkedRefChildren::linkedChildren, LinkedRefChild, LinkedRefChild::keyword, LinkedRefChild::refr, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallArray, BSTArray::data, BSTArray::size, BSTArray::empty, BSTArray::iterator, BSTArray::begin, BSTArray::end, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_data, BSTSmallArrayHeapAllocator::heap, BSTSmallArrayHeapAllocator::local, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view of the array and its storage bases
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// ExtraDataList::Function17e840: GUESS(low); the merged unit bsscript/Actor_686570.h uses the same method name
// a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter of ExtraDataList::GetByType, the name some merged units give 0x17e840
// LinkedRefChildVisitor, LinkedRefChildVisitor::Slot00, LinkedRefChildVisitor::Visit, a_keyword, a_ref, ObjectRefPtr, TESForm::unk1B, TESForm::unk1C, BSTSmallArray::unk04, BSTSmallArray::unk1C, a_element, _element: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: ExtraDataList::ForEachLinkedRefChildPair from the cited sibling; BSTSmallArray::iterator from BSTArrayIterator of the cited sibling file; BSTSmallArray (data, size, empty, begin, end) from CommonLibSSE-NG
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fce50.cpp:812 resembles iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fce50.cpp:814 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_2_o2.cpp:226 resembles BSTSmallArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_2_o2.cpp:228 resembles BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkedRefChild::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class BGSKeyword;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// An array that keeps its first element inline.
template <class T>
class BSTSmallArray
{
public:
    // Steps over the elements.
    class iterator
    {
    public:
        // Points at the given element, or at nothing.
        iterator(T* a_element) : _element(a_element) {}

        // The element pointed at.
        T& operator*() const { return *_element; }

        // Moves to the next element.
        iterator& operator++()
        {
            ++_element;
            return *this;
        }

        // True until both point at the same element.
        bool operator!=(const iterator& a_rhs) const { return _element != a_rhs._element; }

    private:
        T* _element;  // 00
    };

    // The elements, inline or on the heap.
    T* data() { return _capacity < 0 ? &_data.local : _data.heap; }

    // How many elements are in use.
    std::uint32_t size() const { return _size; }

    // True when no element is in use.
    bool empty() const { return _size == 0; }

    // The first element, or null for an empty array.
    iterator begin() { return empty() ? nullptr : data(); }

    // One past the last element, or null for an empty array.
    iterator end() { return empty() ? nullptr : data() + size(); }

    std::int32_t  _capacity;  // 00; negative while the element is stored inline
    std::uint32_t unk04;      // 04
    union
    {
        T* heap;
        T  local;
    } _data;              // 08
    std::uint32_t _size;  // 18
    std::uint32_t unk1C;  // 1C
};

enum class ExtraDataType : std::uint32_t
{
    kLinkedRefChildren = 0x51
};

class BSExtraData
{
public:
    virtual ~BSExtraData();                                            // 00
    virtual ExtraDataType GetType() const = 0;                         // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraLinkedRefChildren : public BSExtraData
{
public:
    struct LinkedRefChild
    {
        BGSKeyword*     keyword;  // 00
        ObjectRefHandle refr;     // 08
        std::uint32_t   unk0C;    // 0C
    };
    static_assert(sizeof(LinkedRefChild) == 0x10, "LinkedRefChild size");

    ExtraDataType GetType() const override;  // 01

    BSTSmallArray<LinkedRefChild> linkedChildren;  // 10
};
static_assert(sizeof(ExtraLinkedRefChildren) == 0x30, "ExtraLinkedRefChildren size");

class LinkedRefChildVisitor
{
public:
    virtual void Slot00();                                          // 00
    virtual void Visit(BGSKeyword* a_keyword, TESObjectREFR* a_ref);  // 01
};

class ExtraDataList
{
public:
    BSExtraData* Function17e840(ExtraDataType a_type);

    void ForEachLinkedRefChildPair(LinkedRefChildVisitor& arFunc);  // compared: 0x167c20
};
