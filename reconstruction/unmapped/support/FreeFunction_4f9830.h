// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4f9830, Vec3_4f9830, PathPos_4f9830, Entry_4f9830: GUESS(low)
// AllocatorFunctorBase_4f9830, ArrayStorage_4f9830, ArrayFunctor_4f9830, ArrayBase_4f9830, EntryArray_4f9830, Owner_4f9830: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Vec3_4f9830
{
    Vec3_4f9830(const Vec3_4f9830& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_4f9830) == 0x0C, "Vec3_4f9830 size");

struct PathPos_4f9830
{
    PathPos_4f9830(const PathPos_4f9830& a_other);
    ~PathPos_4f9830();

    std::uint64_t words[6];  // 00
};
static_assert(sizeof(PathPos_4f9830) == 0x30, "PathPos_4f9830 size");

struct Entry_4f9830
{
    Entry_4f9830(const PathPos_4f9830& a_pos, const Vec3_4f9830& a_vec);

    std::uint64_t words[9];  // 00
};
static_assert(sizeof(Entry_4f9830) == 0x48, "Entry_4f9830 size");

struct AllocatorFunctorBase_4f9830
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocatorFunctorBase_4f9830() {}
};

struct ArrayStorage_4f9830
{
    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage_4f9830) == 0x10, "ArrayStorage_4f9830 size");

struct ArrayFunctor_4f9830 : AllocatorFunctorBase_4f9830
{
    explicit ArrayFunctor_4f9830(ArrayStorage_4f9830* a_storage)
        : storage(a_storage)
    {}
    ~ArrayFunctor_4f9830() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    ArrayStorage_4f9830* storage;  // 08
};
static_assert(sizeof(ArrayFunctor_4f9830) == 0x10, "ArrayFunctor_4f9830 size");

struct ArrayBase_4f9830
{
    std::uint32_t AddUninitialized(const AllocatorFunctorBase_4f9830& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);

    std::uint32_t size;  // 00
};

struct EntryArray_4f9830 : ArrayStorage_4f9830, ArrayBase_4f9830
{
    inline std::uint32_t Append(PathPos_4f9830 a_pos, Vec3_4f9830 a_vec)
    {
        const std::uint32_t index = AddUninitialized(ArrayFunctor_4f9830(this), capacity, sizeof(Entry_4f9830));
        if (index != 0xFFFFFFFFu)
        {
            ConstructEntry(index, a_pos, a_vec);
        }
        return index;
    }

    inline void ConstructEntry(std::uint32_t a_index, PathPos_4f9830 a_pos, Vec3_4f9830 a_vec)
    {
        Entry_4f9830* const items = static_cast<Entry_4f9830*>(data);
        new (&items[a_index]) Entry_4f9830(a_pos, a_vec);
    }
};
static_assert(sizeof(EntryArray_4f9830) == 0x18, "EntryArray_4f9830 size");

struct Owner_4f9830
{
    std::uint8_t unk00[0x90];   // 00
    EntryArray_4f9830 array90;  // 90
};
static_assert(offsetof(Owner_4f9830, array90) == 0x90, "Owner_4f9830::array90 offset");

std::uint32_t Function4f9830(Owner_4f9830* a_self, const PathPos_4f9830& a_pos, const Vec3_4f9830& a_vec);  // compared: 0x4f9830
