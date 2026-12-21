// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyNodeec6990, NodeBaseec6990, NodeDerivedec6990, RefTargetec6990, RefPtrHolderec6990, FixedStringec6990, ptr, unk08, flags10, refPtr18, value20, value24, text28, refCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefTargetec6990
{
    long refCount;  // 00
};

struct RefPtrHolderec6990
{
    RefTargetec6990* ptr;  // 00

    RefPtrHolderec6990(const RefPtrHolderec6990& a_other)
        : ptr(a_other.ptr)
    {
        if (a_other.ptr != nullptr)
        {
            // Atomically increment target reference count.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }
    ~RefPtrHolderec6990();
};
static_assert(sizeof(RefPtrHolderec6990) == 0x08, "RefPtrHolderec6990 size");

struct FixedStringec6990
{
    const char* data;  // 00

    FixedStringec6990(const FixedStringec6990& a_other);
    ~FixedStringec6990();
};

class NodeBaseec6990
{
public:
    NodeBaseec6990(const NodeBaseec6990& a_other)
        : unk08(a_other.unk08)
        , flags10(a_other.flags10 & 1u)
    {
    }
    virtual ~NodeBaseec6990();

    void* unk08;            // 08
    std::uint32_t flags10;  // 10
    std::uint32_t unk14;    // 14
};
static_assert(offsetof(NodeBaseec6990, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(NodeBaseec6990, flags10) == 0x10, "flags10 offset");
static_assert(sizeof(NodeBaseec6990) == 0x18, "NodeBaseec6990 size");

class NodeDerivedec6990 : public NodeBaseec6990
{
public:
    NodeDerivedec6990(const NodeDerivedec6990& a_other);  // compared: 0xec6990
    virtual ~NodeDerivedec6990() override;

    RefPtrHolderec6990 refPtr18;  // 18
    std::uint32_t value20;        // 20
    std::uint32_t value24;        // 24
    FixedStringec6990 text28;     // 28
};
static_assert(offsetof(NodeDerivedec6990, refPtr18) == 0x18, "refPtr18 offset");
static_assert(offsetof(NodeDerivedec6990, value20) == 0x20, "value20 offset");
static_assert(offsetof(NodeDerivedec6990, value24) == 0x24, "value24 offset");
static_assert(offsetof(NodeDerivedec6990, text28) == 0x28, "text28 offset");
static_assert(sizeof(NodeDerivedec6990) == 0x30, "NodeDerivedec6990 size");

NodeDerivedec6990* CopyNodeec6990(NodeDerivedec6990* a_dst, const NodeDerivedec6990& a_src);
