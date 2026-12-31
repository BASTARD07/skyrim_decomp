// Source exposure: mixed (pinned image listing; project headers BSScrapArray.h and HeapSortArray_ce0f40.h).
// Code origin: original reconstruction from the pinned image listing; reuses BSScrapArray.h and adapts the sort comparator/partition from FreeFunction_11c16e0.h and HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Compare_11c74c0::operator() from Compare11c16e0::operator() (unmapped/support/FreeFunction_11c16e0.h, CC0-1.0); Partition_11c74c0 from Partition (unmapped/support/HeapSortArray_ce0f40.h, CC0-1.0).
// Function11c74c0, Point3_11c74c0, Node_11c74c0, OutNode_11c74c0, Holder_11c74c0, NodeArray_11c74c0, IndexArray_11c74c0, Compare_11c74c0, Owner_11c74c0, SortIndices_11c16e0, Partition_11c74c0: GUESS(low) STANDIN
// BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../../bscore/BSScrapArray.h"

struct Point3_11c74c0
{
    Point3_11c74c0() = default;
    Point3_11c74c0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Point3_11c74c0 operator*(float a_scalar) const
    {
        return Point3_11c74c0(x * a_scalar, y * a_scalar, z * a_scalar);
    }

    Point3_11c74c0& operator=(const Point3_11c74c0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_11c74c0) == 0x0C, "Point3_11c74c0 size");

struct Node_11c74c0
{
    std::uint8_t   unk00[0x20];  // 00
    Point3_11c74c0 vec20;        // 20
    float          scale2C;      // 2C
    float          score30;      // 30
    std::uint32_t  unk34;        // 34
};
static_assert(sizeof(Node_11c74c0) == 0x38, "Node_11c74c0 size");

struct OutNode_11c74c0
{
    std::uint8_t   unk00[0x38];  // 00
    Point3_11c74c0 vec38;        // 38
    std::uint32_t  unk44;        // 44
};
static_assert(sizeof(OutNode_11c74c0) == 0x48, "OutNode_11c74c0 size");

struct Holder_11c74c0
{
    std::uint8_t     unk00[0x90];  // 00
    OutNode_11c74c0* outNodes90;   // 90
};
static_assert(offsetof(Holder_11c74c0, outNodes90) == 0x90, "Holder_11c74c0::outNodes90 offset");

class NodeArray_11c74c0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    NodeArray_11c74c0(std::uint32_t a_count, std::uint32_t a_capacity);  // callee at 0x11c4740

    ~NodeArray_11c74c0()  // unwind callee at 0x11c4960
    {
        if (_data) {
            Deallocate();
            _size = 0u;
        }
    }

    Node_11c74c0* data() const { return static_cast<Node_11c74c0*>(_data); }
    Node_11c74c0& operator[](std::uint32_t a_pos) { return data()[a_pos]; }
    const Node_11c74c0& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};
static_assert(sizeof(NodeArray_11c74c0) == 0x20, "NodeArray_11c74c0 size");

class IndexArray_11c74c0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    explicit IndexArray_11c74c0(std::uint32_t a_count)
    {
        _size = 0u;
        bool reserved;
        {
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
            reserved = InitialReserve(functor, a_count, sizeof(std::uint32_t));
        }
        if (reserved && a_count != 0u) {
            _size = a_count;
        }
    }

    ~IndexArray_11c74c0()  // unwind callee at 0x1c6230
    {
        if (_data) {
            Deallocate();
            _size = 0u;
        }
    }

    std::uint32_t* data() const { return static_cast<std::uint32_t*>(_data); }
    std::uint32_t& operator[](std::uint32_t a_pos) { return data()[a_pos]; }
};
static_assert(sizeof(IndexArray_11c74c0) == 0x20, "IndexArray_11c74c0 size");

struct Compare_11c74c0
{
    const NodeArray_11c74c0* items;  // 00

    int operator()(const std::uint32_t& a_left, const std::uint32_t& a_right) const
    {
        if ((*items)[a_left].score30 > (*items)[a_right].score30) {
            return 1;
        }
        if ((*items)[a_right].score30 > (*items)[a_left].score30) {
            return -1;
        }
        return 0;
    }
};

void SortIndices_11c16e0(
    IndexArray_11c74c0&    a_array,
    const Compare_11c74c0& a_compare,
    std::uint32_t          a_low,
    std::uint32_t          a_high);  // callee at 0x11c16e0

inline std::uint32_t Partition_11c74c0(
    IndexArray_11c74c0&    a_array,
    const Compare_11c74c0& a_compare,
    std::uint32_t          a_low,
    std::uint32_t          a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    std::uint32_t& pivot = a_array[a_low];
    while (low < high) {
        while (low < high && a_compare(a_array[high], pivot) > 0) {
            --high;
        }
        while (low < high && a_compare(a_array[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            std::uint32_t& first = a_array[low];
            std::uint32_t& second = a_array[high];
            const std::uint32_t value = first;
            first = second;
            second = value;
        }
    }
    std::swap(a_array[a_low], a_array[high]);
    return high;
}

struct Owner_11c74c0
{
    bool InitNodes_11c6ca0(NodeArray_11c74c0* a_nodes);                        // callee at 0x11c6ca0
    void ProcessSegment_11c6440(Node_11c74c0* a_first, Node_11c74c0* a_next);  // callee at 0x11c6440

    std::uint64_t   unk00;        // 00
    Holder_11c74c0* holder08;     // 08
    std::uint32_t   nodeCount10;  // 10
    std::uint32_t   segCount14;   // 14
};
static_assert(offsetof(Owner_11c74c0, holder08) == 0x08, "Owner_11c74c0::holder08 offset");
static_assert(offsetof(Owner_11c74c0, nodeCount10) == 0x10, "Owner_11c74c0::nodeCount10 offset");
static_assert(offsetof(Owner_11c74c0, segCount14) == 0x14, "Owner_11c74c0::segCount14 offset");

bool Function11c74c0(Owner_11c74c0* a_self);  // compared: 0x11c74c0
