// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InitLinkedNode11a3d60, LinkedNodeBase11a3d60, LinkedNode11a3d60, ListLink11a3d60, refCount, unk0C, link, next, prev, unk20, unk28, unk29, unk30: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ListLink11a3d60
{
    ListLink11a3d60* next;  // 00
    ListLink11a3d60* prev;  // 08

    explicit ListLink11a3d60(ListLink11a3d60* a_sentinel)
    {
        prev = a_sentinel->prev;
        next = a_sentinel;
        a_sentinel->prev->next = this;
        a_sentinel->prev = this;
    }
};
static_assert(sizeof(ListLink11a3d60) == 0x10, "ListLink11a3d60 size");

class LinkedNodeBase11a3d60
{
public:
    explicit LinkedNodeBase11a3d60(ListLink11a3d60* a_sentinel)
        : refCount(1)
        , link(a_sentinel)
    {
    }
    virtual ~LinkedNodeBase11a3d60();

    // volatile: ref count is accessed atomically across threads
    volatile std::int32_t refCount;  // 08
    std::uint32_t unk0C;             // 0C
    ListLink11a3d60 link;            // 10
};
static_assert(offsetof(LinkedNodeBase11a3d60, refCount) == 0x08, "refCount offset");
static_assert(offsetof(LinkedNodeBase11a3d60, link) == 0x10, "link offset");
static_assert(sizeof(LinkedNodeBase11a3d60) == 0x20, "LinkedNodeBase11a3d60 size");

class LinkedNode11a3d60 : public LinkedNodeBase11a3d60
{
public:
    explicit LinkedNode11a3d60(ListLink11a3d60* a_sentinel)
        : LinkedNodeBase11a3d60(a_sentinel)
        , unk20(nullptr)
        , unk28(0)
        , unk30(nullptr)
    {
    }
    virtual ~LinkedNode11a3d60() override;

    void* unk20;             // 20
    std::uint8_t unk28;      // 28
    std::uint8_t unk29[7];   // 29
    void* unk30;             // 30
};
static_assert(offsetof(LinkedNode11a3d60, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(LinkedNode11a3d60, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(LinkedNode11a3d60, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(LinkedNode11a3d60) == 0x38, "LinkedNode11a3d60 size");

LinkedNode11a3d60* InitLinkedNode11a3d60(LinkedNode11a3d60* a_node, ListLink11a3d60* a_sentinel);  // compared: 0x11a3d60
