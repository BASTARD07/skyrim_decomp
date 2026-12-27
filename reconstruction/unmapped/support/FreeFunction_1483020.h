// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// consume_front_bytes_1483020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// consume_front_bytes_1483020: GUESS(low)
struct ByteBufferView
{
    std::uint8_t* begin;                    // 0x00
    std::uint8_t* end;                      // 0x08
    std::uint8_t reserved_before_buf[0x10]; // 0x10
    std::uint8_t inline_storage[0x1000];    // 0x20
    std::uint64_t data_offset;              // 0x1020
    std::uint64_t length;                   // 0x1028
};

extern "C" void consume_front_bytes_1483020(ByteBufferView* self, std::size_t count);
