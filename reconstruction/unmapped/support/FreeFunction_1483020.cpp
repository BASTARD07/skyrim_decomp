// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1483020 consume_front_bytes_1483020
// Adapted bodies: none
#include "FreeFunction_1483020.h"

// Implements consume_front_bytes_1483020 matching the pinned binary behavior.
extern "C" void consume_front_bytes_1483020(ByteBufferView* self, std::size_t count)
{
    std::size_t length = self->length;
    if (count < length) {
        std::uint8_t* base;
        if (self->begin == self->end) {
            base = self->inline_storage;
        } else {
            base = self->begin;
        }
        std::uint8_t* data = self->data_offset + base;
        std::size_t remaining = length - count;
        if (remaining != 0) {
            std::memmove(data, data + count, remaining);
            length = self->length;
        }
    }
    self->length = length - count;
}
