// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fcd40 Function12fcd40
// Adapted bodies: none
#include "FreeFunction_12fcd40.h"

// Packs three dereferenced values into a local record and submits it to the nested target interface when present.
void Function12fcd40(
    const Holder_12fcd40* a_holder,
    const std::uint32_t* a_x,
    const std::uint32_t* a_y,
    const std::uint64_t* a_q)
{
    Target_12fcd40* target = a_holder->inner->target;
    if (target == nullptr) {
        return;
    }

    Packet_12fcd40 packet;
    packet.x = *a_x;
    packet.y = *a_y;
    packet.q = *a_q;
    target->Submit(&packet);
}
