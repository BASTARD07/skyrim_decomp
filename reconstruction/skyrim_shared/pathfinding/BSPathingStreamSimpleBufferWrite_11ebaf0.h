// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// BSPathingStreamSimpleBufferWrite, BSPathingStreamSimpleBufferWrite::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingStringRef: GUESS(low) STANDIN
// Length, data, unknown00, buffer, cursor, bufferSize, text: GUESS(low)
#pragma once

#include <cstdint>

struct PathingStringRef
{
    const char* data;

    std::uint32_t Length() const;
};

class BSPathingStreamSimpleBufferWrite
{
public:
    std::uint64_t unknown00;
    char* buffer;
    char* cursor;
    std::uint32_t bufferSize;

    bool dtor(const PathingStringRef* text);
};
