// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing; sibling symbol-file names).
// Code origin: original; pinned-image observations, inferred ownership; the array container follows reconstruction/bsscript/SkyrimVM_9d9fa0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSListForm: EXE_RTTI
// TESForm, TESForm::formType, BGSListForm::forms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSTArray, BSTArrayBase, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, BSTArrayConstIterator, BSTArrayIterator, BSTArray::Begin, End: SYMBOLS(tesv-2013-map); their operators
// BGSListForm: GUESS(low); BSTArrayHeapAllocator fields, iterator member, BSTArrayConstIterator::operator!= taking its operand by value (the map lists a const reference)
// Function3202f0, Iterator, a_type, item, other, ptr, data, allocSize, size, unk00: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class TESForm
{
public:
    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

template <class T, class Allocator>
class BSTArray;

template <class T>
class BSTArrayConstIterator
{
public:
    BSTArrayConstIterator(const BSTArrayConstIterator& other) noexcept : ptr(other.ptr) {}
    ~BSTArrayConstIterator() noexcept {}

    bool operator!=(BSTArrayConstIterator other) const noexcept { return ptr != other.ptr; }

protected:
    explicit BSTArrayConstIterator(const T* item) noexcept : ptr(const_cast<T*>(item)) {}

    T* ptr;  // 00

    template <class, class>
    friend class BSTArray;
};

template <class T>
class BSTArrayIterator : public BSTArrayConstIterator<T>
{
public:
    BSTArrayIterator(const BSTArrayIterator& other) noexcept : BSTArrayConstIterator<T>(other) {}
    ~BSTArrayIterator() noexcept {}

    T& operator*() const noexcept { return *this->ptr; }

    BSTArrayIterator& operator++() noexcept
    {
        ++this->ptr;
        return *this;
    }

protected:
    explicit BSTArrayIterator(T* item) noexcept : BSTArrayConstIterator<T>(item) {}

    template <class, class>
    friend class BSTArray;
};

class BSTArrayBase
{
public:
    std::uint32_t QSize() const noexcept { return size; }

protected:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() noexcept { return data; }

private:
    void* data;               // 00
    std::uint32_t allocSize;  // 08
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    Iterator Begin() noexcept
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()));
    }

    Iterator End() noexcept
    {
        return Iterator(QSize() == 0 ? nullptr : static_cast<T*>(Allocator::QBuffer()) + QSize());
    }
};

class BGSListForm
{
public:
    // Guess: true when every listed form has the given form type.
    bool Function3202f0(std::uint32_t a_type);

    // 00
    std::uint8_t unk00[0x20];
    // 20
    BSTArray<TESForm*, BSTArrayHeapAllocator> forms;
};
