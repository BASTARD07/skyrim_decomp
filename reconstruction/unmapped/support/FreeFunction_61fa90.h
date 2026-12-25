// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function61fa90, IArrayFunctor_61fa90, ArrayFunctor_61fa90, ArrayBase_61fa90, StringArrayStorage_61fa90, StringArray_61fa90, g_enabled_61fa90, g_memInitState_61fa90, g_memManager_61fa90, InitMemoryManager_61fa90, AllocMemory_61fa90, a_array, a_fmt, a_args: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

class IArrayFunctor_61fa90
{
public:
    virtual ~IArrayFunctor_61fa90() {}
};

struct StringArray_61fa90;

class ArrayFunctor_61fa90 : public IArrayFunctor_61fa90
{
public:
    explicit ArrayFunctor_61fa90(StringArray_61fa90* a_owner)
        : owner(a_owner)
    {
    }
    ~ArrayFunctor_61fa90() override {}

    StringArray_61fa90* owner;
};

struct ArrayBase_61fa90
{
    std::uint32_t AddUninitialized_ce0a20(const IArrayFunctor_61fa90& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size;
};

struct StringArrayStorage_61fa90
{
    char**        data;
    std::uint32_t capacity;
};
static_assert(sizeof(StringArrayStorage_61fa90) == 0x10, "StringArrayStorage_61fa90 size");

struct StringArray_61fa90 : public StringArrayStorage_61fa90, public ArrayBase_61fa90
{
};
static_assert(offsetof(StringArray_61fa90, size) == 0x10, "StringArray_61fa90::size offset");

extern bool          g_enabled_61fa90;
extern std::uint32_t g_memInitState_61fa90;
extern std::uint8_t  g_memManager_61fa90;

void  InitMemoryManager_61fa90(void* a_manager, std::uint32_t* a_state);
void* AllocMemory_61fa90(void* a_manager, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

void Function61fa90(StringArray_61fa90* a_array, const char* a_fmt, std::va_list a_args);  // compared: 0x61fa90
