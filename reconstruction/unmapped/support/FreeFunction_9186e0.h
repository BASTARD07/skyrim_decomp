// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_9186e0, IArrayFunctor_9186e0, ArrayFunctor_9186e0, ArrayBase_9186e0, ItemArrayStorage_9186e0, ItemArray_9186e0, Function9186e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_9186e0
{
    void*         ptr00;
    std::uint32_t field08;
    std::uint8_t  field0C;
    std::uint8_t  field0D;

    inline Item_9186e0(Item_9186e0& a_rhs)
    {
        ptr00 = a_rhs.ptr00;
        a_rhs.ptr00 = nullptr;
        field08 = a_rhs.field08;
        field0C = a_rhs.field0C;
        field0D = a_rhs.field0D;
    }
};
static_assert(sizeof(Item_9186e0) == 0x10, "Item_9186e0 size");

class IArrayFunctor_9186e0
{
public:
    virtual ~IArrayFunctor_9186e0() {}
};

struct ItemArray_9186e0;

class ArrayFunctor_9186e0 : public IArrayFunctor_9186e0
{
public:
    explicit ArrayFunctor_9186e0(ItemArray_9186e0* a_owner)
        : owner(a_owner)
    {}
    ~ArrayFunctor_9186e0() override {}

    ItemArray_9186e0* owner;
};

struct ArrayBase_9186e0
{
    bool Insert(
        const IArrayFunctor_9186e0& a_functor,
        void*                       a_data,
        std::uint32_t               a_capacity,
        std::uint32_t               a_index,
        std::uint32_t               a_itemSize);  // callee: 0xce0ab0

    std::uint32_t size;
};

struct ItemArrayStorage_9186e0
{
    Item_9186e0*  data;
    std::uint32_t capacity;
};
static_assert(sizeof(ItemArrayStorage_9186e0) == 0x10, "ItemArrayStorage_9186e0 size");

using CompareFn_9186e0 = std::int32_t (*)(const Item_9186e0*, const Item_9186e0*);

struct ItemArray_9186e0 : public ItemArrayStorage_9186e0, public ArrayBase_9186e0
{
    inline std::uint32_t FindInsertIndex(const Item_9186e0& a_item, CompareFn_9186e0 a_cmp) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        if (size == 0) {
            found = 0;
        } else {
            std::int32_t high = static_cast<std::int32_t>(size) - 1;
            std::int32_t low = 0;
            while (low <= high && found == 0xFFFFFFFFu) {
                const std::int32_t mid = low + ((high - low) >> 1);
                const std::int32_t cmp = a_cmp(&a_item, &data[static_cast<std::uint32_t>(mid)]);
                if (cmp > 0) {
                    low = mid + 1;
                } else if (cmp < 0) {
                    high = mid - 1;
                } else {
                    found = static_cast<std::uint32_t>(mid);
                }
            }
            if (found == 0xFFFFFFFFu) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        return found;
    }

    inline bool OpenSlot(std::uint32_t a_index)
    {
        ArrayFunctor_9186e0 functor(this);
        return Insert(functor, data, capacity, a_index, sizeof(Item_9186e0));
    }
};
static_assert(offsetof(ItemArray_9186e0, size) == 0x10, "ItemArray_9186e0::size");

void Function9186e0(ItemArray_9186e0* a_array, Item_9186e0& a_item, CompareFn_9186e0 a_cmp);  // compared: 0x9186e0
