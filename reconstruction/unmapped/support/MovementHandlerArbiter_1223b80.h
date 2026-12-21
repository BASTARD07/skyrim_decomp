// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerArbiter, Payload_1223b80, Source_1223b80, PayloadRef_1223b80, Handler_1223b80: GUESS(low)
// MovementHandlerArbiter::Func9_14110EC40: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct Payload_1223b80
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Payload_1223b80) == 0x10, "Payload_1223b80 size");

struct Source_1223b80
{
    std::uint8_t unk00[0x0C];  // 00
    Payload_1223b80 payload;   // 0C
};
static_assert(offsetof(Source_1223b80, payload) == 0x0C, "Source_1223b80::payload offset");

struct PayloadRef_1223b80
{
    Payload_1223b80* data;  // 00
};

class Handler_1223b80
{
public:
    virtual void Slot00();                        // 00
    virtual void Slot01();                        // 01
    virtual void Slot02();                        // 02
    virtual void Notify(PayloadRef_1223b80* a_ref);  // 03
};

class MovementHandlerArbiter
{
public:
    void Func9_14110EC40(const Source_1223b80* a_source);  // compared: 0x1223b80

    std::uint8_t unk00[0x48];  // 00
    Handler_1223b80** items;   // 48
    std::uint8_t unk50[0x08];  // 50
    std::uint32_t count;       // 58
};
static_assert(offsetof(MovementHandlerArbiter, items) == 0x48, "MovementHandlerArbiter::items offset");
static_assert(offsetof(MovementHandlerArbiter, count) == 0x58, "MovementHandlerArbiter::count offset");
