// Source exposure: mixed (this project's unit for 0x1292960; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Stream1292a50, alignas: GUESS(low) STANDIN
// Check1, Check2, Parser1292a50, Init, a_stream, Run, a_arg1, a_arg2, a_cb, unk00, Function1292a50, a_self, result, parser: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Stream1292a50
{
    bool Check1();
    bool Check2();
};

struct alignas(16) Parser1292a50
{
    Parser1292a50();
    ~Parser1292a50();

    void Init(Stream1292a50* a_stream);
    std::int64_t Run(void* a_arg1, void* a_arg2, std::function<void()> a_cb);

    std::uint8_t unk00[0xB0];  // 00
};

std::int64_t Function1292a50(Stream1292a50* a_self, void* a_arg1, void* a_arg2, std::function<void()> a_cb);
