// Source exposure: mixed (pinned image listing, community declarations and sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, timeToSendEvent, handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::ScriptWantsUpdate, ScriptUpdateCompare, FindUpdateItemWithHandleFunctor, QFound: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, QSize, QBuffer: SYMBOLS(tesv-2013-map)
// BSTArray::RemoveLast, Swap, DestructItems, BSTArrayInternal::SwapItems, BSTBinaryHeap, RemoveAtImpl, MoveDown: SYMBOLS(tesv-2013-map)
// refCount, runOnce, updateTime, found, storage, start: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Release(T* object) noexcept
    {
        // Drop the reference and free the last one.
        if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer() noexcept { RefManager<T>::Release(ptr); }

    explicit operator bool() const noexcept { return ptr != nullptr; }
    T* operator->() const noexcept { return ptr; }

    T* ptr;  // 00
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
    const void* QBuffer() const noexcept { return data; }

private:
    void* data;               // 00
    std::uint32_t allocSize;  // 08
};

namespace BSTArrayInternal
{
    template <class T, std::size_t Size>
    struct SwapItems;

    template <class T>
    struct SwapItems<T, sizeof(std::uint64_t)>
    {
        static void Swap(T* first, T* second)
        {
            std::uint64_t* const left = reinterpret_cast<std::uint64_t*>(first);
            std::uint64_t* const right = reinterpret_cast<std::uint64_t*>(second);
            const std::uint64_t value = *left;
            *left = *right;
            *right = value;
        }
    };
}

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t index) noexcept { return static_cast<T*>(Allocator::QBuffer())[index]; }

    void RemoveLast()
    {
        DestructItems(size - 1, 1);
        size = size - 1;
    }

    void Swap(std::uint32_t first, std::uint32_t second)
    {
        BSTArrayInternal::SwapItems<T, sizeof(T)>::Swap(&(*this)[first], &(*this)[second]);
    }

private:
    void DestructItems(std::uint32_t index, std::uint32_t count)
    {
        T* item = static_cast<T*>(Allocator::QBuffer()) + index;
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "Array size");

template <class T, class Compare, class Allocator>
class BSTBinaryHeap
{
protected:
    template <class F>
    bool RemoveAtImpl(const F& a_functor);

    std::uint32_t MoveDown(std::uint32_t index);

    BSTArray<T, Allocator> array;  // 00
};

class SkyrimVM
{
public:
    class ScriptWantsUpdate
    {
    public:
        static void operator delete(void* storage, std::size_t size) noexcept;

        long refCount;                  // 00
        bool runOnce;                   // 04
        std::uint32_t timeToSendEvent;  // 08
        std::uint32_t updateTime;       // 0C
        std::uint64_t handle;           // 10
    };

    struct ScriptUpdateCompare
    {
        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& a_left,
            const BSTSmartPointer<ScriptWantsUpdate>& a_right)
        {
            return !a_left || !a_right || a_left->timeToSendEvent > a_right->timeToSendEvent;
        }
    };

    class FindUpdateItemWithHandleFunctor
    {
    public:
        explicit FindUpdateItemWithHandleFunctor(std::uint64_t a_handle) : handle(a_handle), found(false) {}

        bool QFound() const { return found; }

        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& a_item) const
        {
            const std::uint64_t itemHandle = a_item->handle;
            found = found || itemHandle == handle;
            return itemHandle == handle;
        }

    private:
        std::uint64_t handle;  // 00
        mutable bool found;    // 08
    };
};
static_assert(sizeof(SkyrimVM::ScriptWantsUpdate) == 0x18, "Update event size");

template <class T, class Compare, class Allocator>
template <class F>
bool BSTBinaryHeap<T, Compare, Allocator>::RemoveAtImpl(const F& a_functor)
{
    bool removed = false;
    for (std::uint32_t i = 0; i < array.QSize(); ++i) {
        if (a_functor(array[i])) {
            const std::uint32_t last = array.QSize() - 1;
            if (i == last) {
                array.RemoveLast();
            } else {
                array.Swap(i, last);
                array.RemoveLast();
                MoveDown(i);
            }
            removed = true;
            i = array.QSize();
        }
    }
    return removed;
}

template <class T, class Compare, class Allocator>
inline std::uint32_t BSTBinaryHeap<T, Compare, Allocator>::MoveDown(std::uint32_t index)
{
    if (index < array.QSize() / 2) {
        // The moving item is held as raw bytes, so its reference count is left alone.
        alignas(T) char storage[sizeof(T)];
        memcpy_s(storage, sizeof(T), &array[index], sizeof(T));
        const T& item = *reinterpret_cast<const T*>(storage);
        const std::uint32_t start = index;
        while (index < array.QSize() / 2) {
            const std::uint32_t left = index * 2 + 1;
            std::uint32_t child = left;
            if (left < array.QSize() - 1) {
                // Take the right child when it should sit nearer the top than the left one.
                // The two-element address array was found by experiment; no source-level reason
                // for it is known (cookbook note 9eb820).
                const std::uint32_t right = left + 1;
                const T* const children[2] = { &array[left], &array[right] };
                if (Compare()(*children[0], *children[1])) {
                    child = right;
                }
            }
            if (Compare()(array[child], item)) {
                break;
            }
            memcpy_s(&array[index], sizeof(T), &array[child], sizeof(T));
            index = child;
        }
        if (index != start) {
            memcpy_s(&array[index], sizeof(T), storage, sizeof(T));
        }
    }
    return index;
}
