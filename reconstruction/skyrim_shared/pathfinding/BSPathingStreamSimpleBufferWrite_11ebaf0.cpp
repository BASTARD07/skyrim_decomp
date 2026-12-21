// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// BSPathingStreamSimpleBufferWrite, BSPathingStreamSimpleBufferWrite::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x11ebaf0 BSPathingStreamSimpleBufferWrite::dtor
#include "BSPathingStreamSimpleBufferWrite_11ebaf0.h"

#include <cstring>

bool BSPathingStreamSimpleBufferWrite::dtor(const PathingStringRef* text)
{
    std::uint32_t length = text->Length() + 1;
    bool fits = cursor < buffer + bufferSize - length - sizeof(std::uint32_t);
    if (fits)
    {
        *reinterpret_cast<std::uint32_t*>(cursor) = length;
        cursor += sizeof(std::uint32_t);
        strcpy_s(cursor, length, text->data);
        cursor += length;
    }
    return fits;
}
