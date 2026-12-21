// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1227200 Function1227200
// Adapted bodies: none
#include "FreeFunction_1227200.h"

// When the buffer has entries, resets unk10, copies a 20-byte entry from buffer data at offset14 into a_out, and returns true.
bool Function1227200(Reader1227200* a_reader, Entry1227200* a_out)
{
    const Buffer1227200* buf = a_reader->buffer08;
    const std::uint32_t count = buf->count18;
    if (count != 0) {
        a_reader->unk10 = 0;
        const auto* entry = reinterpret_cast<const Entry1227200*>(buf->data08 + a_reader->offset14);
        a_out->unk00 = entry->unk00;
        a_out->unk04 = entry->unk04;
        a_out->unk08 = entry->unk08;
        a_out->unk0C = entry->unk0C;
        a_out->unk10 = entry->unk10;
    }
    return count != 0;
}
