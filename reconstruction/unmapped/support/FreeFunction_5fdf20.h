// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function5fdf20, Callback5fdf20, Invoker5fdf20, Invoke, unk00, callback, self, arg1, arg2, arg3, arg4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using Callback5fdf20 = void (*)(std::uint32_t, std::uint64_t, std::uint64_t, std::uint64_t);

struct Invoker5fdf20 {
    std::uint64_t unk00;
    Callback5fdf20 callback;

    // noexcept: the target's exception data has a terminate state covering this call.
    void Invoke(const std::uint32_t* arg1, const std::uint64_t* arg2, const std::uint64_t* arg3, const std::uint64_t* arg4) noexcept
    {
        callback(*arg1, *arg2, *arg3, *arg4);
    }
};

static_assert(offsetof(Invoker5fdf20, callback) == 0x08, "callback offset");

void Function5fdf20(Invoker5fdf20* self, const std::uint32_t* arg1, const std::uint64_t* arg2, const std::uint64_t* arg3, const std::uint64_t* arg4);  // compared: 0x5fdf20
