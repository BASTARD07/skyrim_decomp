// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// FixedString_ed0f10, AllocFunctorBase_ed0f10, ArrayHeap_ed0f10, AllocFunctor_ed0f10, ArrayBase_ed0f10, SortedArray_ed0f10, Owner_ed0f10, Functioned0f10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct FixedString_ed0f10
{
    FixedString_ed0f10() : data(nullptr) {}
    FixedString_ed0f10(const FixedString_ed0f10& a_other);
    ~FixedString_ed0f10();

    const char* data;  // 00
};
static_assert(sizeof(FixedString_ed0f10) == 0x08, "FixedString_ed0f10 size");

class AllocFunctorBase_ed0f10
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocFunctorBase_ed0f10() {}
};

struct ArrayHeap_ed0f10
{
    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(ArrayHeap_ed0f10) == 0x10, "ArrayHeap_ed0f10 size");

class AllocFunctor_ed0f10 : public AllocFunctorBase_ed0f10
{
public:
    explicit AllocFunctor_ed0f10(ArrayHeap_ed0f10* a_allocator) : pAllocator(a_allocator) {}
    ~AllocFunctor_ed0f10() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    ArrayHeap_ed0f10* pAllocator;  // 08
};

struct ArrayBase_ed0f10
{
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFFu;

    bool InsertUninitialized(
        const AllocFunctorBase_ed0f10& a_allocator,
        void*                          a_buffer,
        std::uint32_t                  a_allocSize,
        std::uint32_t                  a_index,
        std::uint32_t                  a_itemSize);

    std::uint32_t iSize;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase_ed0f10) == 0x08, "ArrayBase_ed0f10 size");

class SortedArray_ed0f10 : public ArrayHeap_ed0f10, public ArrayBase_ed0f10
{
public:
    FixedString_ed0f10* QItems() const { return static_cast<FixedString_ed0f10*>(pBuffer); }

    bool FindIndex(const FixedString_ed0f10& a_item, std::uint32_t& a_index, bool& a_matched) const
    {
        a_matched = false;
        std::uint32_t       found = kNoIndex;
        const std::uint32_t total = iSize;
        if (total == 0) {
            found = 0u;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(total) - 1;
            while (low <= high && found == kNoIndex) {
                const std::uint32_t middle = low + ((high - low) >> 1);
                const char* const   entry = QItems()[middle].data;
                if (a_item.data <= entry) {
                    if (a_item.data < entry) {
                        high = static_cast<std::int32_t>(middle) - 1;
                    } else {
                        found = middle;
                        a_matched = true;
                    }
                } else {
                    low = static_cast<std::int32_t>(middle) + 1;
                }
            }
            if (found == kNoIndex) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        a_index = found;
        return found != kNoIndex;
    }

    std::uint32_t Find(const FixedString_ed0f10& a_item) const
    {
        std::uint32_t index = 0;
        bool          matched = false;
        FindIndex(a_item, index, matched);
        return matched ? index : kNoIndex;
    }

    void InsertSorted(const FixedString_ed0f10& a_item)
    {
        std::uint32_t index = 0;
        bool          matched = false;
        if (!FindIndex(a_item, index, matched)) {
            return;
        }
        if (InsertUninitialized(AllocFunctor_ed0f10(this), pBuffer, iAllocSize, index, sizeof(FixedString_ed0f10))) {
            ::new (QItems() + index) FixedString_ed0f10(a_item);
        }
    }
};
static_assert(sizeof(SortedArray_ed0f10) == 0x18, "SortedArray_ed0f10 size");

struct Owner_ed0f10
{
    void MakeKey(FixedString_ed0f10* a_out, const char* a_input);

    std::uint8_t       unk00[0x18];
    SortedArray_ed0f10 names18;  // 18
};
static_assert(offsetof(Owner_ed0f10, names18) == 0x18, "Owner_ed0f10::names18 offset");

// Builds a key string from a_input and inserts it into a_self->names18 if not already present.
void Functioned0f10(Owner_ed0f10* a_self, const char* a_input);  // compared: 0xed0f10
