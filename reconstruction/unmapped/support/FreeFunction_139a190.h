// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Host139a190, Target139a190, Result139a190, Param139a190, LoadTarget139a190: GUESS(low) STANDIN
// Dispatch, Fallback, TargetCall, unk00, ptr, data, a_ptr, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Result139a190
{
    std::uint64_t data[2];  // 00
};
static_assert(sizeof(Result139a190) == 0x10, "Result139a190 size");

struct Param139a190
{
    std::uint64_t data[2];  // 00
};
static_assert(sizeof(Param139a190) == 0x10, "Param139a190 size");

class Target139a190
{
public:
    Result139a190 TargetCall(std::uint16_t a_arg1, std::uint16_t a_arg2, Param139a190 a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);  // external: 0x139ab10
};

inline std::shared_ptr<Target139a190> LoadTarget139a190(const std::shared_ptr<Target139a190>* a_ptr);

inline std::shared_ptr<Target139a190> LoadTarget139a190(const std::shared_ptr<Target139a190>* a_ptr)
{
    return std::atomic_load(a_ptr);
}

class Host139a190
{
public:
    Result139a190 Dispatch(std::uint16_t a_arg1, std::uint16_t a_arg2, Param139a190 a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);  // compared: 0x139a190
    Result139a190 Fallback(std::uint64_t a_arg4, std::uint64_t a_arg5);  // external: 0x13977f0

    std::uint8_t                   unk00[0x20];  // 00
    std::shared_ptr<Target139a190> ptr;          // 20
};
static_assert(offsetof(Host139a190, ptr) == 0x20, "Host139a190::ptr offset");
