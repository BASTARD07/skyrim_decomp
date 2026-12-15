// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenNiNode, BSFaceGenNiNode::CopyMembers, BSFaceGenNiNode::unk128, BSFaceGenNiNode::unk150, BSFaceGenNiNode::unk158, BSFaceGenNiNode::unk15C, BSFaceGenNiNode::unk160, BSFaceGenNiNode::unk162, NiNode, NiNode::CopyBaseMembers, NiNode::unk00, RefCounted, RefCounted::Destroy, RefCounted::refCount, RefPtr, RefPtr::ptr, RefPtr::operator=, BlockCopy, BlockCopy::words: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Atomic reference count intrinsics, declared locally.
extern "C" long _InterlockedIncrement(long* a_value);  // atomic reference count increment
extern "C" long _InterlockedDecrement(long* a_value);  // atomic reference count decrement

// Minimal reference-counted object: virtual destructor in slot 0 and a count at 08.
class RefCounted
{
public:
    virtual ~RefCounted();   // 00
    virtual void Destroy();  // 01
    std::uint32_t refCount;  // 08
};

// Intrusive smart pointer that increments the new target and releases the old one.
struct RefPtr
{
    RefCounted* ptr;  // 00

    RefPtr& operator=(const RefPtr& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            RefCounted* old = ptr;
            RefCounted* incoming = a_rhs.ptr;
            if (incoming) {
                _InterlockedIncrement(reinterpret_cast<long*>(&incoming->refCount));  // atomic reference count increment
            }
            ptr = incoming;
            if (old && _InterlockedDecrement(reinterpret_cast<long*>(&old->refCount)) == 0) {  // atomic reference count decrement
                old->Destroy();
            }
        }
        return *this;
    }
};
static_assert(sizeof(RefPtr) == 0x08, "RefPtr size");

// Plain block of nine 32-bit words copied as a unit.
struct BlockCopy
{
    std::uint32_t words[9];
};
static_assert(sizeof(BlockCopy) == 0x24, "BlockCopy size");

class NiNode
{
public:
    // Copies the base node members into a_dst.
    void CopyBaseMembers(NiNode* a_dst);

    std::uint8_t unk00[0x128];  // 00
};

class BSFaceGenNiNode : public NiNode
{
public:
    // Copies the base members, then the face node's own members, into a_dst when it is non-null.
    void CopyMembers(BSFaceGenNiNode* a_dst);  // compared: 0x439450

    BlockCopy     unk128;  // 128
    std::uint8_t  unk14C[4];  // 14C
    RefPtr        unk150;  // 150
    std::uint32_t unk158;  // 158
    std::uint8_t  unk15C[4];  // 15C
    std::uint16_t unk160;  // 160
    std::uint8_t  unk162[6];  // 162
};
static_assert(offsetof(BSFaceGenNiNode, unk128) == 0x128, "unk128 offset");
static_assert(offsetof(BSFaceGenNiNode, unk150) == 0x150, "unk150 offset");
static_assert(offsetof(BSFaceGenNiNode, unk158) == 0x158, "unk158 offset");
static_assert(offsetof(BSFaceGenNiNode, unk160) == 0x160, "unk160 offset");
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode size");
