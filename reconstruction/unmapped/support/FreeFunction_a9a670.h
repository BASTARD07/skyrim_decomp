// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// flush_pending: CRASHLOGGER_PDB(59818@2026.10.24)
// ZStreamState, DeflateState, FlushBits: GUESS(low) STANDIN
// memcpy: GUESS(low); direct CRT call at 0x15a97ec
#pragma once

#include <cstddef>
#include <cstdint>

struct DeflateState
{
    std::uint8_t unk00[0x10];   // 0x00
    std::uint8_t* pendingBuf;   // 0x10
    std::uint8_t unk18[0x08];   // 0x18
    std::uint8_t* pendingOut;   // 0x20
    std::uint32_t pending;      // 0x28
};
static_assert(offsetof(DeflateState, pendingBuf) == 0x10, "pendingBuf offset");
static_assert(offsetof(DeflateState, pendingOut) == 0x20, "pendingOut offset");
static_assert(offsetof(DeflateState, pending) == 0x28, "pending offset");

struct ZStreamState
{
    std::uint8_t unk00[0x10];   // 0x00
    std::uint8_t* nextOut;      // 0x10
    std::uint32_t availOut;     // 0x18
    std::uint32_t totalOut;     // 0x1c
    std::uint8_t unk20[0x08];   // 0x20
    DeflateState* state;        // 0x28
};
static_assert(offsetof(ZStreamState, nextOut) == 0x10, "nextOut offset");
static_assert(offsetof(ZStreamState, availOut) == 0x18, "availOut offset");
static_assert(offsetof(ZStreamState, totalOut) == 0x1c, "totalOut offset");
static_assert(offsetof(ZStreamState, state) == 0x28, "state offset");

extern "C" void FlushBits(DeflateState* a_state);
extern "C" void* __cdecl memcpy(void* a_dst, const void* a_src, std::size_t a_size);

void flush_pending(ZStreamState* a_strm);  // compared: 0xa9a670
