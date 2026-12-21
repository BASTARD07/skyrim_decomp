// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneecde0, BinaryWriterStream, StreamArchive, StreamPairData, WriteFn, WriteValue, currentPos, writeFn, outputStream, first, second, a_pair, a_stream, a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents, a_value, unk00, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BinaryWriterStream
{
public:
    using WriteFn = std::uint32_t (*)(BinaryWriterStream* a_this, const void* a_buffer,
        std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~BinaryWriterStream();  // 00

    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        currentPos += writeFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t currentPos;  // 08
    std::uint32_t unk0C;       // 0C
    std::uint64_t unk10;       // 10
    WriteFn       writeFn;     // 18
};
static_assert(offsetof(BinaryWriterStream, currentPos) == 0x08, "BinaryWriterStream::currentPos offset");
static_assert(offsetof(BinaryWriterStream, writeFn) == 0x18, "BinaryWriterStream::writeFn offset");

class StreamArchive
{
public:
    std::uint8_t        unk00[0x2A0];  // 000
    BinaryWriterStream* outputStream;  // 2A0
};
static_assert(offsetof(StreamArchive, outputStream) == 0x2A0, "StreamArchive::outputStream offset");

struct StreamPairData
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};
static_assert(offsetof(StreamPairData, first) == 0x00, "StreamPairData::first offset");
static_assert(offsetof(StreamPairData, second) == 0x04, "StreamPairData::second offset");
static_assert(sizeof(StreamPairData) == 0x08, "StreamPairData size");

// Writes both 32-bit fields of a pair sequentially to the archive output stream.
void Functioneecde0(const StreamPairData* a_pair, StreamArchive& a_stream);  // compared: 0xeecde0
