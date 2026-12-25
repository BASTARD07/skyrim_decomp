// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EventSourcecf2b60, ControlMap_cefaa0: GUESS(low) STANDIN
// newFlags, oldFlags, Functioncf2b60, a_event, unk00, a_flags, a_enable, a_storeState, kNotStored, unk000, events, unk060, storedControls, event: GUESS(low)
// UserEventEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToggleControls, enabledControls: GUESS(low); named after the members of ControlMap in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include <cstdint>

struct UserEventEnabled
{
    std::uint32_t newFlags;  // 00
    std::uint32_t oldFlags;  // 04
};

class EventSourcecf2b60
{
public:
    void Functioncf2b60(const UserEventEnabled* a_event);

    std::uint8_t unk00[0x58];  // 00
};

class ControlMap_cefaa0
{
public:
    void ToggleControls(std::uint32_t a_flags, bool a_enable, bool a_storeState);

    static const std::uint32_t kNotStored = 0x80000000;

    std::uint64_t unk000;           // 000
    EventSourcecf2b60 events;       // 008
    std::uint8_t unk060[0xC0];      // 060
    std::uint32_t enabledControls;  // 120
    std::uint32_t storedControls;   // 124
};
