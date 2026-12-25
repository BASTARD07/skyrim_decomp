// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarkerReader5a3110, MarkerReader5a3110::ReadMarker, stream, unk0008, MarkerReader5a3110::ReadByte, marker, kNoMarker, pending, next: GUESS(low) STANDIN; the owner class is not identified
// The control flow resembles stbi__get_marker of the public nothings/stb stb_image.h (public domain or MIT); that file was not opened while drafting and nothing was copied from it.
#pragma once

#include "Owner15de200_15de200.h"
#include "Owner5a3060_5a3060.h"

#include <cstddef>
#include <cstdint>

// Reads the marker bytes of a data stream; one marker may already have been read ahead.
template <class Stream>
struct MarkerReader5a3110
{
    static constexpr std::uint8_t kNoMarker = 0xFF;

    std::uint8_t ReadMarker();

    // Returns the next byte of the stream.
    std::uint8_t ReadByte() { return stream->ReadByte(); }

    Stream* stream;                // 0000
    std::uint64_t unk0008[0x8E4];  // 0008; not used here
    std::uint8_t marker;           // 4728
};
static_assert(offsetof(MarkerReader5a3110<Owner5a3060>, marker) == 0x4728, "MarkerReader5a3110::marker offset");

// Hands out the marker read ahead, or the next one of the stream; kNoMarker when the stream has none here.
template <class Stream>
std::uint8_t MarkerReader5a3110<Stream>::ReadMarker()
{
    if (marker != kNoMarker) {
        const std::uint8_t pending = marker;
        marker = kNoMarker;
        return pending;
    }
    std::uint8_t next = ReadByte();
    if (next != kNoMarker) {
        return kNoMarker;
    }
    // Any number of fill bytes may stand before the marker.
    while (next == kNoMarker) {
        next = ReadByte();
    }
    return next;
}
