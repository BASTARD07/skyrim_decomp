// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneaffe0, DisplayObjState, DisplayObjHost, host, mode, cachedId, unk00, unk20, Slot00, GetHostId, a_self, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DisplayObjState;

class DisplayObjHost
{
public:
    virtual void Slot00();
    virtual std::uint32_t GetHostId(DisplayObjState* a_obj);
};

struct DisplayObjState
{
    std::uint8_t unk00[0x18];  // 00
    DisplayObjHost* host;      // 18
    std::uint8_t unk20[0x04];  // 20
    // volatile: target keeps mode store ordered before reloading cachedId.
    volatile std::uint32_t mode;      // 24
    // volatile: target reloads cachedId after writing mode.
    volatile std::uint32_t cachedId;  // 28
};
static_assert(offsetof(DisplayObjState, host) == 0x18, "DisplayObjState::host offset");
static_assert(offsetof(DisplayObjState, mode) == 0x24, "DisplayObjState::mode offset");
static_assert(offsetof(DisplayObjState, cachedId) == 0x28, "DisplayObjState::cachedId offset");

std::uint32_t Functioneaffe0(DisplayObjState* a_self);  // compared: 0xeaffe0
