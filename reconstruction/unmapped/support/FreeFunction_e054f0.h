// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functione054f0, Src_e054f0, Ctx_e054f0, Node_e054f0, Functione033a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Src_e054f0
{
    std::uint8_t flags00;      // 00
    std::uint8_t unk01[0x0F];  // 01
    std::uint8_t field10;      // 10
};
static_assert(offsetof(Src_e054f0, field10) == 0x10, "field10 offset");

struct Ctx_e054f0
{
    std::uint8_t unk00[0xB8];  // 00
    void* ptrB8;               // B8
};
static_assert(offsetof(Ctx_e054f0, ptrB8) == 0xB8, "ptrB8 offset");

struct Node_e054f0
{
    std::uint8_t unk00[0x18];  // 00
    void* ptr18;               // 18
};
static_assert(offsetof(Node_e054f0, ptr18) == 0x18, "ptr18 offset");

Node_e054f0* Functione033a0(void* a_table, const void* a_key);
void* Functione054f0(const Src_e054f0* a_src, const Ctx_e054f0* a_ctx);  // compared: 0xe054f0
