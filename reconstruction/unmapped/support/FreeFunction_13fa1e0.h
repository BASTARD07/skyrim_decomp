// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SmallVec_13fa1e0, HeapVec_13fa1e0, Elem_13fa1e0, PartA_13fa1e0, PartB_13fa1e0, ClearBuffer_13fa1e0, TidyHeap_13fa1e0, MovePartA_13fa1e0, MovePartB_13fa1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapVec_13fa1e0;
struct SmallVec_13fa1e0;
struct PartA_13fa1e0;
struct PartB_13fa1e0;

void ClearBuffer_13fa1e0(SmallVec_13fa1e0* self);
void TidyHeap_13fa1e0(HeapVec_13fa1e0* heap);
void MovePartA_13fa1e0(PartA_13fa1e0* dst, PartA_13fa1e0* src);
void MovePartB_13fa1e0(PartB_13fa1e0* dst, PartB_13fa1e0* src);

struct HeapVec_13fa1e0
{
    inline HeapVec_13fa1e0()
        : begin00(nullptr), end08(nullptr), cap10(nullptr)
    {}

    // noexcept: the target's exception data has a nested terminate state covering the heap move-assignment
    inline HeapVec_13fa1e0& operator=(HeapVec_13fa1e0&& other) noexcept
    {
        if (this != &other) {
            TidyHeap_13fa1e0(this);
            begin00 = other.begin00;
            end08 = other.end08;
            cap10 = other.cap10;
            other.begin00 = nullptr;
            other.end08 = nullptr;
            other.cap10 = nullptr;
        }
        return *this;
    }

    void* begin00;
    void* end08;
    void* cap10;
};
static_assert(sizeof(HeapVec_13fa1e0) == 0x18, "HeapVec_13fa1e0 size");

struct PartA_13fa1e0
{
    std::uint64_t head00;
    std::uint64_t rest08[8];
};
static_assert(sizeof(PartA_13fa1e0) == 0x48, "PartA_13fa1e0 size");

struct PartB_13fa1e0
{
    std::uint64_t head00;
    std::uint64_t rest08[11];
};
static_assert(sizeof(PartB_13fa1e0) == 0x60, "PartB_13fa1e0 size");

struct Elem_13fa1e0
{
    PartA_13fa1e0 part00;
    std::uint64_t val48;
    PartB_13fa1e0 part50;
    std::uint64_t valB0;
    std::uint8_t  flagB8;
};
static_assert(offsetof(Elem_13fa1e0, val48) == 0x48, "Elem_13fa1e0::val48 offset");
static_assert(offsetof(Elem_13fa1e0, part50) == 0x50, "Elem_13fa1e0::part50 offset");
static_assert(offsetof(Elem_13fa1e0, valB0) == 0xB0, "Elem_13fa1e0::valB0 offset");
static_assert(offsetof(Elem_13fa1e0, flagB8) == 0xB8, "Elem_13fa1e0::flagB8 offset");
static_assert(sizeof(Elem_13fa1e0) == 0xC0, "Elem_13fa1e0 size");

struct SmallVec_13fa1e0
{
    // noexcept: the target's exception data has terminate states covering the move constructor
    SmallVec_13fa1e0(SmallVec_13fa1e0&& other) noexcept;  // compared: 0x13fa1e0

    // noexcept: the target's exception data has an outer terminate state covering the inlined move-assignment
    inline SmallVec_13fa1e0& operator=(SmallVec_13fa1e0&& other) noexcept
    {
        ClearBuffer_13fa1e0(this);
        if (other.heap00.begin00 == other.heap00.end08) {
            for (std::size_t i = 0; i < other.smallCount18; ++i) {
                Elem_13fa1e0& dst = inlineBuf20[i];
                Elem_13fa1e0& src = other.inlineBuf20[i];
                MovePartA_13fa1e0(&dst.part00, &src.part00);
                dst.val48 = src.val48;
                MovePartB_13fa1e0(&dst.part50, &src.part50);
                dst.valB0 = src.valB0;
                dst.flagB8 = src.flagB8;
            }
            smallCount18 = other.smallCount18;
            ClearBuffer_13fa1e0(&other);
        } else {
            heap00 = static_cast<HeapVec_13fa1e0&&>(other.heap00);
            smallCount18 = other.smallCount18;
            other.smallCount18 = 0;
        }
        return *this;
    }

    HeapVec_13fa1e0 heap00;
    std::size_t     smallCount18;
    Elem_13fa1e0    inlineBuf20[1];
};
static_assert(offsetof(SmallVec_13fa1e0, smallCount18) == 0x18, "SmallVec_13fa1e0::smallCount18 offset");
static_assert(offsetof(SmallVec_13fa1e0, inlineBuf20) == 0x20, "SmallVec_13fa1e0::inlineBuf20 offset");
