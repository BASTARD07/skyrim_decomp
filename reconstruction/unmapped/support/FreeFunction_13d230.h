// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String_13d230, Function13d230, Allocate_10ec50, ThrowStringTooLong_10f150: GUESS(low) STANDIN
// buf, ptr, size, capacity, kSsoCapacity, kSsoBufferSize, kMaxSize, kBigAllocThreshold, kBigAllocOverhead: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();

void*             Allocate_10ec50(std::size_t a_bytes);  // external: 0x10ec50
[[noreturn]] void ThrowStringTooLong_10f150();           // external: 0x10f150

struct String_13d230
{
    static constexpr std::size_t kSsoCapacity = 0x0Fu;
    static constexpr std::size_t kSsoBufferSize = 0x10u;
    static constexpr std::size_t kMaxSize = 0x7FFFFFFFFFFFFFFFull;
    static constexpr std::size_t kBigAllocThreshold = 0x1000u;
    static constexpr std::size_t kBigAllocOverhead = 0x27u;

    union
    {
        char  buf[kSsoBufferSize];
        char* ptr;
    };                     // 00
    std::size_t size;      // 10
    std::size_t capacity;  // 18
};
static_assert(sizeof(String_13d230) == 0x20, "String_13d230 size");
static_assert(offsetof(String_13d230, size) == 0x10, "String_13d230::size offset");
static_assert(offsetof(String_13d230, capacity) == 0x18, "String_13d230::capacity offset");

void Function13d230(String_13d230* a_self, std::size_t a_newCap);  // compared: 0x13d230
