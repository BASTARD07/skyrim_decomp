// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf25ab0, Obj_f25ab0, Stream_f25ab0, gDispatchTable_f25ab0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_f25ab0;
using DispatchFn_f25ab0 = void* (*)(Obj_f25ab0*);

struct Stream_f25ab0
{
    std::uint8_t unk00[0x08];  // 0x00
    std::int32_t position;     // 0x08
    std::uint8_t unk0c[0x04];  // 0x0c
    std::int32_t (*read)(
        Stream_f25ab0* a_self,
        void* a_buffer,
        std::uint32_t a_size,
        std::uint32_t* a_outCount,
        std::uint32_t a_flag);  // 0x10
};
static_assert(offsetof(Stream_f25ab0, position) == 0x08, "position offset");
static_assert(offsetof(Stream_f25ab0, read) == 0x10, "read offset");

struct Obj_f25ab0
{
    std::uint8_t unk00[0x298];  // 0x00
    Stream_f25ab0* stream;      // 0x298
};
static_assert(offsetof(Obj_f25ab0, stream) == 0x298, "stream offset");

inline std::int32_t ReadTag_f25ab0(Stream_f25ab0* a_stream)
{
    std::uint32_t bytesRead = 4;
    std::int32_t tag;
    a_stream->position += a_stream->read(a_stream, &tag, 4, &bytesRead, 1);
    return tag;
}

extern DispatchFn_f25ab0 gDispatchTable_f25ab0[];  // rva: 0x331dd10

void* Functionf25ab0(Obj_f25ab0* a_obj);  // compared: 0xf25ab0
