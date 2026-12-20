// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below
// SPDX-License-Identifier: CC0-1.0
// ObjectBindPolicy::Function9ed2c0: GUESS(low); the queue's placeholder name, the body is a member teardown
// Poly00, Member68, MemberB0: GUESS(low); opaque members reached by offset only,; Array90 and its two halves
// their element types are not identified
#pragma once

#include <cstdint>
#include <cstddef>

// The object at offset 0 is torn down last, by an out-of-line destructor.
class Poly00
{
public:
    ~Poly00();  // callee at 0x1488250

    std::uint64_t unk00_q[13];
};

// Member at 0x68: opaque container with an out-of-line destructor.
class Member68
{
public:
    ~Member68();  // callee at 0x9ecbc0
};

// Allocator half of the array at 0x90: buffer, allocated size.
class ArrayAlloc90
{
public:
    ~ArrayAlloc90();  // callee at 0xce0f30
    void Deallocate();  // callee at 0xce0ed0

    void*         pBuffer;    // 00
    std::uint32_t iAllocSize;  // 08
    std::uint32_t unk0C;      // 0C
};

// Size half of the array at 0x90.
class ArrayBase90
{
public:
    ~ArrayBase90();  // callee at 0xce0ca0

    std::uint32_t iSize;  // 00
    std::uint32_t unk04;  // 04
};

// The array at 0x90: frees its buffer when it has one, then runs both halves' destructors.
class Array90 : public ArrayAlloc90, public ArrayBase90
{
public:
    ~Array90()
    {
        if (pBuffer) {
            Deallocate();
            iSize = 0;
        }
    }
};

// Member at 0xB0: opaque container with an out-of-line destructor.
class MemberB0
{
public:
    ~MemberB0();  // callee at 0x14fa20
};

class ObjectBindPolicy
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Function9ed2c0() noexcept;

    Poly00       m00;         // 00
    Member68     m68;         // 68
    std::uint64_t unk69;  // 69
    std::uint64_t unk71;  // 71
    std::uint64_t unk79;  // 79
    std::uint64_t unk81;  // 81
    std::uint32_t unk89;  // 89
    std::uint16_t unk8D;  // 8D
    std::uint8_t unk8F;  // 8F
    Array90      m90;         // 90
    std::uint64_t unkA8;  // A8
    MemberB0     mB0;         // B0
};

static_assert(sizeof(Poly00) == 0x68, "object at 0 size");
static_assert(offsetof(ObjectBindPolicy, m68) == 0x68, "member 68 offset");
static_assert(offsetof(ObjectBindPolicy, m90) == 0x90, "member 90 offset");
static_assert(offsetof(ObjectBindPolicy, mB0) == 0xB0, "member B0 offset");
static_assert(sizeof(Array90) == 0x18, "array size");
