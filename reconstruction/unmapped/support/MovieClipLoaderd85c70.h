// Source exposure: mixed (this project's unit for 0xd86240; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// IntegerValued85c70, MovieClipLoaderd85c70: GUESS(low) STANDIN
// kInteger, a_number, type, number, unk01, unk0C, unk10, static_assert, NotifyLoadComplete, a_environment, a_target, a_status, g_eventName1a2e7f8, PopTwo, a_stack, left: GUESS(low)
// GASObject, GASObjectInterface, Environmentd85f20, Characterd0bc90, PagedStackcf69d0, GASValuecf69d0, Stringd85f20, stack, current, pageStart, Push, Pop, TopIndex, CreateString, GASAsBroadcaster, BroadcastMessage: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/Environmentd85f20.h"
#include "thirdparty/scaleform/GASObject.h"

#include <cstdint>

// A number without a fraction as a script value.
struct IntegerValued85c70
{
    static constexpr std::uint8_t kInteger = 4;

    explicit IntegerValued85c70(std::int32_t a_number) : type(kInteger), number(a_number) {}

    std::uint8_t  type;      // 00
    std::uint8_t  unk01[7];  // 01
    std::int32_t  number;    // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(IntegerValued85c70) == 0x20, "IntegerValued85c70 size");

// The merged MovieClipLoaderd85f20 with the event that has two arguments.
class MovieClipLoaderd85c70 : public GASObject
{
public:
    void NotifyLoadComplete(Environmentd85f20* a_environment, Characterd0bc90* a_target, std::int32_t a_status);  // compared: 0xd85c70
};

extern const char g_eventName1a2e7f8[];  // data at 0x1a2e7f8, 14 characters
