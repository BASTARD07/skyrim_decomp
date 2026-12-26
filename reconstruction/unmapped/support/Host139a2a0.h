// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; dispatch pattern follows unmapped/support/FreeFunction_139a190.h and .cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Host139a2a0, Target139a2a0, Request139a2a0, FallbackResult139a2a0, Part1284e80: GUESS(low) STANDIN
// Dispatch, Fallback, TargetCall, Clear, unk00, unk10, ptr, data, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Request139a2a0
{
    Request139a2a0();  // callee at 0x12ed570

    std::uint64_t data[5];  // 00
};
static_assert(sizeof(Request139a2a0) == 0x28, "Request139a2a0 size");

struct Part1284e80
{
    ~Part1284e80() { Clear(); }
    void Clear();  // callee at 0x1284e80

    std::uint64_t data[2];  // 00
};
static_assert(sizeof(Part1284e80) == 0x10, "Part1284e80 size");

struct FallbackResult139a2a0
{
    std::uint64_t unk00[2];  // 00
    Part1284e80   unk10;     // 10
};
static_assert(sizeof(FallbackResult139a2a0) == 0x20, "FallbackResult139a2a0 size");

class Target139a2a0
{
public:
    Request139a2a0 TargetCall(std::uint16_t a_arg1, std::uint16_t a_arg2, void* a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);  // callee at 0x139ac00
};

class Host139a2a0
{
public:
    Request139a2a0 Dispatch(std::uint16_t a_arg1, std::uint16_t a_arg2, void* a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);  // compared: 0x139a2a0
    FallbackResult139a2a0 Fallback(std::uint64_t a_arg4, std::uint64_t a_arg5);                                                  // callee at 0x13977f0

    std::uint8_t                   unk00[0x20];  // 00
    std::shared_ptr<Target139a2a0> ptr;          // 20
};
static_assert(offsetof(Host139a2a0, ptr) == 0x20, "Host139a2a0::ptr offset");
