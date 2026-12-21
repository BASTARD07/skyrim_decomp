// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9ebe00 BSStorage::Write
// Adapted bodies: none
#include "BSStorage_9ebe00.h"

// Writes a single byte into the active storage buffer when buffered, or falls back to the virtual byte-write method.
std::int32_t BSStorage::Write(std::uint8_t a_value)
{
    if (buffered && buffer != nullptr) {
        std::int32_t error = EnsureSpace(sizeof(a_value));
        if (error == 0) {
            BSStorageBuffer_9ebe00* buf = buffer;
            *buf->cursor = a_value;
            ++buf->cursor;
        }
        return error;
    }
    return WriteBytes(sizeof(a_value), &a_value);
}
