// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ListItem1d0c40, ListLink1d0c40, ListHeap1d0c40, Start, Allocate, g_linkHeap, g_linkHeapState, CompareItems, MakeLink, item, next, value, bytes, state, alignment, aligned, make, context: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ListItem1d0c40;
struct ListLink1d0c40;
using CompareItems = int (*)(ListItem1d0c40*, ListItem1d0c40*);
using MakeLink = ListLink1d0c40* (*)(ListItem1d0c40*, void*);

struct ListHeap1d0c40
{
    void Start(std::uint32_t* state);  // callee at 0xcde810
    void* Allocate(std::size_t bytes, std::uint32_t alignment, bool aligned);  // callee at 0xcde250
};

extern ListHeap1d0c40 g_linkHeap;        // data at 0x369a810
extern std::uint32_t g_linkHeapState;   // data at 0x369ac98

struct ListLink1d0c40
{
    ListItem1d0c40* item;
    ListLink1d0c40* next;

    // A fresh link has no successor.
    explicit ListLink1d0c40(ListItem1d0c40* value) : item(value), next(nullptr) {}

    // Use the list heap for the default factory.
    static void* operator new(std::size_t bytes)
    {
        return g_linkHeap.Allocate(bytes, 0, false);
    }
};
