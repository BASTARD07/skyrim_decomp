// Source exposure: binary-analysis (the pinned image listing; this project's header of 0x1251ae0).
// Code origin: adapted from this project's reconstruction of 0x1251ae0 (unmapped/support/FreeFunction_1251ae0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121fcb0 Function121fcb0
// Labels: FreeFunction_121fcb0.h.
// Adapted bodies: 0x1251ae0 (reconstruction/unmapped/support/FreeFunction_1251ae0.cpp).
#include "FreeFunction_121fcb0.h"

// 0x121fcb0
// Reads a count from the stream, resizes the array to match, and reads every record.
bool Function121fcb0(Stream_121fcb0* a_stream, RecordArray_121fcb0* a_array)
{
    std::uint32_t count;
    a_stream->ReadUInt32(count);
    a_array->Resize(count);

    for (std::uint32_t i = 0; i < count; ++i) {
        Record_121fcb0& record = a_array->data[i];
        a_stream->ReadSlot0C(record.unk2C);
        ReadVec3_121fcb0(a_stream, record.unk00);
        ReadVec3_121fcb0(a_stream, record.unk0C);
        a_stream->ReadFloat(record.unk30);
        a_stream->ReadFloat(record.unk34);
        ReadVec3_121fcb0(a_stream, record.unk18);
        a_stream->ReadFloat(record.unk38);
        Read_121ffe0(record.unk24, a_stream);
        a_stream->ReadSlot0A(record.unk3C);
    }

    return true;
}
