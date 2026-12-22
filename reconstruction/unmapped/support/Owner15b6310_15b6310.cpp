// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x15b6310 Owner15b6310::Function15b6310
// CI hash: 0x15b6310 ?Function15b6310@Owner15b6310@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Owner15b6310_15b6310.h"

#include <cstddef>
#include <cstdint>

// guess: the C runtime's overlapping copy, reached through the import table; declared here so the call is made that way.
__declspec(dllimport) void* __cdecl CopyOverlapping17c8a30(void* a_destination, const void* a_source, std::size_t a_size);

static constexpr std::uint32_t kMaxKeep15b6310 = 0x10000;  // the most data kept at the start

// Moves the last bytes of the window (at most the keep limit) to the start of the buffer, shortens the
// window to that length and returns the end of the moved data.
std::uint8_t* Owner15b6310::Function15b6310()
{
    std::uint8_t* end = window + length;
    std::uint8_t* destination = buffer;
    std::uint32_t keep = length < kMaxKeep15b6310 ? length : kMaxKeep15b6310;
    std::int32_t size = static_cast<std::int32_t>(keep);
    CopyOverlapping17c8a30(destination, end - size, size);
    window = destination;
    length = keep;
    return buffer + size;
}
