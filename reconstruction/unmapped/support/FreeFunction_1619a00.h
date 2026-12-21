// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1619a00, Check1619a00, Source1619a00, Owner1619a00, Slot00, Slot01, Slot02, Slot03, Test, unk00, value, check, unk08, saved, self, param, src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Source1619a00 {
    std::uint8_t unk00[0x0C];
    std::uint32_t value;
};

static_assert(offsetof(Source1619a00, value) == 0x0C, "value offset");

struct Check1619a00 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Test(std::uint32_t param, const Source1619a00* src);
};

struct Owner1619a00 {
    Check1619a00* check;
    std::uint64_t unk08;
    std::uint32_t saved;
};

static_assert(offsetof(Owner1619a00, check) == 0x00, "check offset");
static_assert(offsetof(Owner1619a00, saved) == 0x10, "saved offset");

bool Function1619a00(Owner1619a00* self, std::uint32_t param, const Source1619a00* src);  // compared: 0x1619a00
