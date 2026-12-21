// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1554fe0, RefObject1554fe0, TextureSlot1554fe0, refCount, ptr, slot08, renderTargetId, Slot00, ReleaseStorage, a_self, a_next, old: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RefObject1554fe0
{
public:
    virtual void Slot00();
    virtual void ReleaseStorage();  // 01 (offset 0x08)

    long refCount;  // 08
};
static_assert(offsetof(RefObject1554fe0, refCount) == 0x08, "RefObject1554fe0::refCount offset");

struct TextureSlot1554fe0
{
    RefObject1554fe0* ptr;         // 00
    std::int32_t slot08;           // 08
    std::int32_t renderTargetId;   // 0C
};
static_assert(offsetof(TextureSlot1554fe0, ptr) == 0x00, "TextureSlot1554fe0::ptr offset");
static_assert(offsetof(TextureSlot1554fe0, slot08) == 0x08, "TextureSlot1554fe0::slot08 offset");
static_assert(offsetof(TextureSlot1554fe0, renderTargetId) == 0x0C, "TextureSlot1554fe0::renderTargetId offset");

void Function1554fe0(TextureSlot1554fe0* a_self, RefObject1554fe0* a_next);  // compared: 0x1554fe0
