// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function917a90, Form_917a90, ItemFilter_917a90, RecipeItemFilter_917a90, Inventory_917a90, AllocatorFunctorBase_917a90, ArrayHeapAlloc_917a90, ArrayBase_917a90, AllocatorFunctor_917a90, ResultEntry_917a90, ResultArray_917a90, Output_917a90, Ingredient_917a90, Recipe_917a90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_917a90 {
    const char* GetFormName();
};

class ItemFilter_917a90 {
public:
    virtual ~ItemFilter_917a90();
    virtual bool ShouldFilter(void* item) { return true; }
};

class RecipeItemFilter_917a90 : public ItemFilter_917a90 {
public:
    bool ShouldFilter(void* item) override { return false; }
};

struct Inventory_917a90 {
    std::int32_t GetItemCount(Form_917a90* form, ItemFilter_917a90* filter);
};

class AllocatorFunctorBase_917a90 {
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elemSize) = 0;
    virtual bool Resize(std::uint32_t minCount, std::uint32_t curCount, std::uint32_t copyCount, std::uint32_t elemSize) = 0;
    virtual void Free() = 0;
    virtual ~AllocatorFunctorBase_917a90() {}
};

struct ArrayHeapAlloc_917a90 {
    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(ArrayHeapAlloc_917a90) == 0x10, "ArrayHeapAlloc_917a90 size");

struct ArrayBase_917a90 {
    std::uint32_t AddUninitialized(const AllocatorFunctorBase_917a90& functor, std::uint32_t capacity, std::uint32_t elemSize);

    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(ArrayBase_917a90) == 0x08, "ArrayBase_917a90 size");

class AllocatorFunctor_917a90 : public AllocatorFunctorBase_917a90 {
public:
    explicit AllocatorFunctor_917a90(ArrayHeapAlloc_917a90* alloc) : allocator(alloc) {}

    bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
    bool Resize(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
    void Free() override {}

    ArrayHeapAlloc_917a90* allocator;
};

struct ResultEntry_917a90 {
    const char* name00;
    std::int32_t have08;
    std::int32_t req0C;
};
static_assert(sizeof(ResultEntry_917a90) == 0x10, "ResultEntry_917a90 size");

struct ResultArray_917a90 : public ArrayHeapAlloc_917a90, public ArrayBase_917a90 {
    ResultEntry_917a90* Elements() { return static_cast<ResultEntry_917a90*>(data); }
};
static_assert(sizeof(ResultArray_917a90) == 0x18, "ResultArray_917a90 size");

struct Output_917a90 {
    ResultArray_917a90 array00;
    Inventory_917a90* inv18;
};
static_assert(offsetof(Output_917a90, inv18) == 0x18, "Output_917a90 inv18 offset");

struct Ingredient_917a90 {
    std::int32_t count00;
    std::uint32_t unk04;
    Form_917a90* form08;
};

struct Recipe_917a90 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    Ingredient_917a90** items28;
    std::uint32_t count30;
};
static_assert(offsetof(Recipe_917a90, items28) == 0x28, "Recipe_917a90 items28 offset");
static_assert(offsetof(Recipe_917a90, count30) == 0x30, "Recipe_917a90 count30 offset");

std::uint32_t Function917a90(Recipe_917a90* self, Output_917a90* out);  // compared: 0x917a90
