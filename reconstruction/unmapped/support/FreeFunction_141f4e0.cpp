// Source exposure: mixed (the pinned image listing; names from the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x141f4e0 Parse141f4e0
// CI hash: 0x141f4e0 ?Parse141f4e0@@YA?AV?$Optional141f4e0@UMessage141f4e0@@@@UByteView141f4e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_141f4e0.h"

// Reads a message: two numbers, then the text that fills the rest of the bytes; logs what it read.
Optional141f4e0<Message141f4e0> Parse141f4e0(ByteView141f4e0 a_bytes)
{
    if (a_bytes.size < 2 * sizeof(std::uint16_t)) {
        LOG_LEVEL1_141F4E0(g_shortMessageFormat1b12d38, a_bytes.size);
        return Optional141f4e0<Message141f4e0>();
    }
    std::uint16_t unk00;
    memcpy_s(&unk00, sizeof(unk00), a_bytes.data, sizeof(unk00));
    a_bytes = a_bytes.Skip(sizeof(unk00));
    unk00 = ntohs(unk00);
    std::uint16_t unk02;
    memcpy_s(&unk02, sizeof(unk02), a_bytes.data, sizeof(unk02));
    a_bytes = a_bytes.Skip(sizeof(unk02));
    unk02 = ntohs(unk02);
    const std::size_t length = a_bytes.size;
    const char* const text = reinterpret_cast<const char*>(a_bytes.data);
    LOG_LEVEL1_141F4E0(g_messageFormat1b12d80, unk00, unk02, static_cast<int>(std::min(length, kMaxPrecision141f4e0)), text);
    return Optional141f4e0<Message141f4e0>(Message141f4e0(unk00, unk02, text, length));
}
