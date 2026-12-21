// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1554f90, RefObject1554f90, TextureSlot1554f90, refCount, ptr, slot08, renderTargetId, unk00, Slot00, ReleaseStorage, a_self, a_target, old: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RefObject1554f90
{
public:
    virtual void Slot00();
    virtual void ReleaseStorage();  // 01 (offset 0x08)

    long refCount;  // 08
};
static_assert(offsetof(RefObject1554f90, refCount) == 0x08, "RefObject1554f90::refCount offset");

struct TextureSlot1554f90
{
    RefObject1554f90* ptr;         // 00
    std::int32_t slot08;           // 08
    std::int32_t renderTargetId;   // 0C
};
static_assert(offsetof(TextureSlot1554f90, ptr) == 0x00, "TextureSlot1554f90::ptr offset");
static_assert(offsetof(TextureSlot1554f90, slot08) == 0x08, "TextureSlot1554f90::slot08 offset");
static_assert(offsetof(TextureSlot1554f90, renderTargetId) == 0x0C, "TextureSlot1554f90::renderTargetId offset");

void Function1554f90(TextureSlot1554f90* a_self, std::int32_t a_target);  // compared: 0x1554f90
