// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; all names are inferred guesses.
// SPDX-License-Identifier: CC0-1.0
// Heap1343410, Heap1343410::Slot00, Heap1343410::Free, TreeElement1343410, TreeElement1343410::unk00, TreeElement1343410::children, TreeElement1343410::unk40, TreeArray1343410, TreeArray1343410::DestroyElement, TreeArray1343410::heap, TreeArray1343410::count, TreeArray1343410::data, a_ptr, a_elem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap1343410
{
public:
    virtual void Slot00();           // 00
    virtual void Free(void* a_ptr);  // 01 (0x08)
};

struct TreeElement1343410;

class TreeArray1343410
{
public:
    // Destroys every child array recursively, frees the backing buffer, and clears count and pointer.
    ~TreeArray1343410();  // compared: 0x1343410

    static void DestroyElement(TreeElement1343410* a_elem);

    Heap1343410*        heap;   // 00
    std::size_t         count;  // 08
    TreeElement1343410* data;   // 10
};
static_assert(sizeof(TreeArray1343410) == 0x18, "TreeArray1343410 size");
static_assert(offsetof(TreeArray1343410, count) == 0x08, "TreeArray1343410::count offset");
static_assert(offsetof(TreeArray1343410, data) == 0x10, "TreeArray1343410::data offset");

struct TreeElement1343410
{
    std::uint8_t     unk00[0x28];  // 00
    TreeArray1343410 children;     // 28
    std::uint8_t     unk40[0x08];  // 40
};
static_assert(sizeof(TreeElement1343410) == 0x48, "TreeElement1343410 size");
static_assert(offsetof(TreeElement1343410, children) == 0x28, "TreeElement1343410::children offset");

inline void TreeArray1343410::DestroyElement(TreeElement1343410* a_elem)
{
    if (a_elem != nullptr)
    {
        a_elem->children.~TreeArray1343410();
    }
}
