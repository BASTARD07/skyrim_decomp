// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner15b6310, Owner15b6310::unk00, Owner15b6310::window, Owner15b6310::buffer, Owner15b6310::length: GUESS(low) STANDIN; only what the code uses is declared
// kMaxKeep15b6310, CopyOverlapping17c8a30: GUESS(low); the most data the function keeps, and the import used for the copy
// a_destination, a_size, a_source, destination, end, keep, size: GUESS(low) STANDIN; placeholder names
// Function15b6310: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a buffer with a large untouched front part and a window of data after it.
class Owner15b6310
{
public:
    // Moves the last bytes of the window (at most the keep limit) to the start of the buffer, shortens the
    // window to that length and returns the end of the moved data.
    std::uint8_t* Function15b6310();

    std::uint8_t  unk00[0x4008];  // 00
    std::uint8_t* window;         // 4008
    std::uint8_t* buffer;         // 4010
    std::uint32_t length;         // 4018
};
static_assert(offsetof(Owner15b6310, window) == 0x4008, "Owner15b6310::window offset");
static_assert(offsetof(Owner15b6310, buffer) == 0x4010, "Owner15b6310::buffer offset");
static_assert(offsetof(Owner15b6310, length) == 0x4018, "Owner15b6310::length offset");
