// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerAgentStaticAvoider, MovementPathManagerAgentStaticAvoider::Func12_141108E10, StreamVtbl_121d210, Stream_121d210, Function1251440, Function121d560: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_121d210;

struct StreamVtbl_121d210
{
    std::uint8_t unk00[0x08];                                    // 00
    void (*slot01)(Stream_121d210*, std::uint32_t* a_out);       // 08
    std::uint8_t unk10[0x10];                                    // 10
    void (*slot04)(Stream_121d210*, std::uint32_t* a_out);       // 20
    std::uint8_t unk28[0x40];                                    // 28
    void (*slot0D)(Stream_121d210*, void* a_out);                // 68
    std::uint8_t unk70[0x28];                                    // 70
    std::uint32_t (*slot13)(Stream_121d210*);                    // 98
};
static_assert(offsetof(StreamVtbl_121d210, slot01) == 0x08, "StreamVtbl_121d210::slot01 offset");
static_assert(offsetof(StreamVtbl_121d210, slot04) == 0x20, "StreamVtbl_121d210::slot04 offset");
static_assert(offsetof(StreamVtbl_121d210, slot0D) == 0x68, "StreamVtbl_121d210::slot0D offset");
static_assert(offsetof(StreamVtbl_121d210, slot13) == 0x98, "StreamVtbl_121d210::slot13 offset");

struct Stream_121d210
{
    StreamVtbl_121d210* vtbl;  // 00
};

void Function1251440(void* a_field);
void Function121d560(Stream_121d210* a_stream, void* a_field);

class MovementPathManagerAgentStaticAvoider
{
public:
    void Func12_141108E10(Stream_121d210* a_stream);  // compared: 0x121d210

    std::uint8_t unk00[0x40];   // 00
    std::uint8_t field40[0x30]; // 40
    std::uint8_t field70[0x38]; // 70
    std::uint8_t fieldA8[0x08]; // A8
    std::uint32_t fieldB0;      // B0
    std::uint32_t fieldB4;      // B4
    std::uint32_t fieldB8;      // B8
};
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, field40) == 0x40, "field40 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, field70) == 0x70, "field70 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, fieldA8) == 0xA8, "fieldA8 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, fieldB0) == 0xB0, "fieldB0 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, fieldB4) == 0xB4, "fieldB4 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, fieldB8) == 0xB8, "fieldB8 offset");
