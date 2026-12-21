// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond70510, NodeHeaderd70510, TaggedEntryd70510, value00, unk08, sub0C, arg08, flag10, unk11, ptr18, maskedValue20, a_self, a_arg, a_taggedPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct NodeHeaderd70510
{
    std::uint64_t value00;     // 00
    std::uint8_t unk08[0x04];  // 08
    std::uint8_t sub0C;        // 0C
};
static_assert(offsetof(NodeHeaderd70510, sub0C) == 0x0C, "NodeHeaderd70510::sub0C offset");

class TaggedEntryd70510
{
public:
    inline TaggedEntryd70510(void* a_arg, const std::uintptr_t* a_taggedPtr);
    virtual ~TaggedEntryd70510();  // 00

    void* arg08;                 // 08
    std::uint8_t flag10;         // 10
    std::uint8_t unk11[0x07];    // 11
    void* ptr18;                 // 18
    std::uint64_t maskedValue20; // 20
};
static_assert(offsetof(TaggedEntryd70510, arg08) == 0x08, "TaggedEntryd70510::arg08 offset");
static_assert(offsetof(TaggedEntryd70510, flag10) == 0x10, "TaggedEntryd70510::flag10 offset");
static_assert(offsetof(TaggedEntryd70510, ptr18) == 0x18, "TaggedEntryd70510::ptr18 offset");
static_assert(offsetof(TaggedEntryd70510, maskedValue20) == 0x20, "TaggedEntryd70510::maskedValue20 offset");

inline TaggedEntryd70510::TaggedEntryd70510(void* a_arg, const std::uintptr_t* a_taggedPtr) :
    arg08(a_arg),
    flag10(0),
    ptr18(&reinterpret_cast<NodeHeaderd70510*>(*a_taggedPtr & ~std::uintptr_t{ 3 })->sub0C),
    maskedValue20(reinterpret_cast<const NodeHeaderd70510*>(*a_taggedPtr & ~std::uintptr_t{ 3 })->value00 & 0x7FFFFFFFFFFFFFFFULL)
{
}

TaggedEntryd70510* Functiond70510(TaggedEntryd70510* a_self, void* a_arg, const std::uintptr_t* a_taggedPtr);  // compared: 0xd70510
