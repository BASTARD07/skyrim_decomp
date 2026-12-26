// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function133c190, Item_133c190, ArrayHeapAllocator_133c190, ArrayBase_133c190, ArrayAllocatorFunctor_133c190, ArrayConstIterator_133c190, Array_133c190, ResultCallback_133c190, CallbackBody_133c190, Handler_133c190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>
#include <utility>

struct Item_133c190
{
    Item_133c190(const Item_133c190& a_other);  // callee at 0x584ba0
    virtual ~Item_133c190();                    // slot 0

    std::uint8_t unk008[0x251];  // 008
    std::uint8_t flag259;        // 259
    std::uint8_t unk25A[0x4E];   // 25A
};
static_assert(offsetof(Item_133c190, flag259) == 0x259, "Item_133c190::flag259 offset");
static_assert(sizeof(Item_133c190) == 0x2A8, "Item_133c190 size");

class ArrayHeapAllocator_133c190
{
public:
    ArrayHeapAllocator_133c190();   // callee at 0xce0cb0
    ~ArrayHeapAllocator_133c190();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
};
static_assert(sizeof(ArrayHeapAllocator_133c190) == 0x10, "ArrayHeapAllocator_133c190 size");

class ArrayBase_133c190
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    ArrayBase_133c190();   // callee at 0xce0970
    ~ArrayBase_133c190();  // callee at 0xce0ca0

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_133c190) == 0x04, "ArrayBase_133c190 size");

class ArrayAllocatorFunctor_133c190 : public ArrayBase_133c190::IAllocatorFunctor
{
public:
    explicit ArrayAllocatorFunctor_133c190(ArrayHeapAllocator_133c190* a_allocator) :
        allocator08(a_allocator)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;
    ~ArrayAllocatorFunctor_133c190() override {}

    ArrayHeapAllocator_133c190* allocator08;  // 08
};
static_assert(sizeof(ArrayAllocatorFunctor_133c190) == 0x10, "ArrayAllocatorFunctor_133c190 size");

struct ArrayConstIterator_133c190
{
    explicit ArrayConstIterator_133c190(const Item_133c190* a_item) : item00(a_item) {}

    const Item_133c190& operator*() const { return *item00; }

    ArrayConstIterator_133c190& operator++()
    {
        ++item00;
        return *this;
    }

    bool operator!=(const ArrayConstIterator_133c190& a_other) const { return item00 != a_other.item00; }

    const Item_133c190* item00;  // 00
};

class Array_133c190 : public ArrayHeapAllocator_133c190, public ArrayBase_133c190
{
public:
    Array_133c190() {}

    ~Array_133c190()
    {
        if (data00 != nullptr) {
            const std::uint32_t count = size00;
            Item_133c190*       item = static_cast<Item_133c190*>(data00);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Item_133c190();
                ++item;
            }
            Free();
            size00 = 0;
        }
    }

    ArrayConstIterator_133c190 Begin() const
    {
        return ArrayConstIterator_133c190(size00 == 0 ? nullptr : static_cast<const Item_133c190*>(data00));
    }

    ArrayConstIterator_133c190 End() const
    {
        return ArrayConstIterator_133c190(size00 == 0 ? nullptr : static_cast<const Item_133c190*>(data00) + size00);
    }

    std::uint32_t Add(const Item_133c190& a_item)
    {
        const std::uint32_t index = AddUninitialized(ArrayAllocatorFunctor_133c190(this), capacity08, sizeof(Item_133c190));
        if (index != kNoIndex) {
            ::new (static_cast<Item_133c190*>(data00) + index) Item_133c190(a_item);
        }
        return index;
    }
};
static_assert(offsetof(Array_133c190, size00) == 0x10, "Array_133c190::size00 offset");
static_assert(sizeof(Array_133c190) == 0x18, "Array_133c190 size");

using ResultCallback_133c190 = std::function<void(std::int32_t, std::uint64_t, const Array_133c190&)>;

struct CallbackBody_133c190
{
    void operator()(std::int32_t a_result, std::uint64_t, const Array_133c190& a_src) const
    {
        Array_133c190 filtered;
        if (a_result == 0) {
            for (ArrayConstIterator_133c190 it = a_src.Begin(); it != a_src.End(); ++it) {
                if ((*it).flag259 == 0) {
                    filtered.Add(*it);
                }
            }
        }

        if (callback00) {
            callback00(a_result, requestId40, filtered);
        }
    }

    ResultCallback_133c190 callback00;   // 00
    std::uint64_t          requestId40;  // 40
};
static_assert(offsetof(CallbackBody_133c190, requestId40) == 0x40, "CallbackBody_133c190::requestId40 offset");

struct Handler_133c190
{
    std::uint64_t        unk00;   // 00
    CallbackBody_133c190 body08;  // 08
};
static_assert(offsetof(Handler_133c190, body08) == 0x08, "Handler_133c190::body08 offset");

void Function133c190(Handler_133c190* a_self, std::int32_t&& a_result, std::uint64_t&& a_unused, const Array_133c190& a_src);
