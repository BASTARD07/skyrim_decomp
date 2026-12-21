// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; reduced declaration views.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, TESForm, TESDataHandler, TESDataHandler::formArrays: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::singleton: GUESS(low); the global pointer other merged units bind under this name
// ClearProfilerTimersFunctor: CRASHLOGGER_PDB(59818@2026.10.24); a function in an unnamed namespace there, declared here at file scope as in Script.h
// BSTArray, BSTArrayBase, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, QAllocSize, BSTArrayConstIterator, BSTArrayIterator, BSTArray::Begin, End: SYMBOLS(tesv-2013-map); their operators
// Script::ClearAllProfilerTimers, kKeepVisiting, kScriptFormType, unk00, unk08: GUESS(low); BSTArrayHeapAllocator fields, iterator member, BSTArrayConstIterator::operator!= taking its operand by value
#pragma once

#include <cstddef>
#include <cstdint>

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

    const BSTArrayIterator& operator=(const BSTArrayIterator& other) noexcept
    {
        this->ptr = other.ptr;
        return *this;
    }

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
    std::uint32_t QAllocSize() const noexcept { return allocSize; }

private:
    void* data;                 // 00
    std::uint32_t allocSize;    // 08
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
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()) + QSize());
    }
};

class TESForm
{
public:
    virtual ~TESForm();
};

class Script : public TESForm
{
public:
    static void ClearAllProfilerTimers();
};

// Returns kKeepVisiting to go on to the next script.
std::uint32_t ClearProfilerTimersFunctor(Script& a_script);

constexpr std::uint32_t kKeepVisiting = 1;
constexpr std::size_t kScriptFormType = 0x13;

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    std::uint64_t unk00;
    std::uint64_t unk08;
    // 10
    BSTArray<TESForm*, BSTArrayHeapAllocator> formArrays[0x8A];
};
static_assert(sizeof(BSTArray<TESForm*, BSTArrayHeapAllocator>) == 0x18, "array size");
static_assert(offsetof(TESDataHandler, formArrays) + kScriptFormType * sizeof(BSTArray<TESForm*, BSTArrayHeapAllocator>) == 0x1D8, "script forms place");
