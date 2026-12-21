// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1555030, PrimaryTargetEntry, SecondaryTargetEntry, RenderTargetTable1555030, TextureSlot1555030, g_renderTargetTable, width, height, unk08, primary, secondary, ptr, slot08, renderTargetId, a_self, a_width, a_height: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PrimaryTargetEntry
{
    std::int32_t width;        // 00
    std::int32_t height;       // 04
    std::uint8_t unk08[0x14];  // 08
};
static_assert(sizeof(PrimaryTargetEntry) == 0x1C, "PrimaryTargetEntry size");

struct SecondaryTargetEntry
{
    std::int32_t width;        // 00
    std::int32_t height;       // 04
    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(SecondaryTargetEntry) == 0x10, "SecondaryTargetEntry size");

struct RenderTargetTable1555030
{
    PrimaryTargetEntry primary[116];    // 000
    SecondaryTargetEntry secondary[1];  // CB0
};
static_assert(offsetof(RenderTargetTable1555030, secondary) == 0xCB0, "RenderTargetTable1555030::secondary offset");

extern RenderTargetTable1555030 g_renderTargetTable;

struct TextureSlot1555030
{
    void* ptr;                     // 00
    std::int32_t slot08;           // 08
    std::int32_t renderTargetId;   // 0C
};
static_assert(offsetof(TextureSlot1555030, slot08) == 0x08, "TextureSlot1555030::slot08 offset");
static_assert(offsetof(TextureSlot1555030, renderTargetId) == 0x0C, "TextureSlot1555030::renderTargetId offset");

void Function1555030(const TextureSlot1555030* a_self, std::int32_t* a_width, std::int32_t* a_height);  // compared: 0x1555030
