// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functioneecd50, Point2_eecd50, BinaryStream_eecd50, Stream_eecd50, ReadFn, ReadBytes, ReadValues, x, y, vftable, absoluteCurrentPos, readFn, iStr, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point2_eecd50
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point2_eecd50) == 0x08, "Point2_eecd50 size");

class BinaryStream_eecd50
{
public:
    using ReadFn = std::uint32_t(BinaryStream_eecd50* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    template <class T>
    bool ReadValues(T* a_data, std::uint32_t a_count = 1u)
    {
        std::uint32_t componentSize = sizeof(T);
        const std::uint32_t totalBytes = a_count * componentSize;
        const std::uint32_t bytesRead = ReadBytes(a_data, totalBytes, &componentSize);
        return bytesRead == totalBytes;
    }

    std::uint32_t ReadBytes(void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1u)
    {
        const std::uint32_t bytesRead = readFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        absoluteCurrentPos += bytesRead;
        return bytesRead;
    }

    void* vftable;                     // 00
    std::uint32_t absoluteCurrentPos;  // 08
    ReadFn* readFn;                    // 10
};
static_assert(offsetof(BinaryStream_eecd50, absoluteCurrentPos) == 0x08, "BinaryStream_eecd50::absoluteCurrentPos offset");
static_assert(offsetof(BinaryStream_eecd50, readFn) == 0x10, "BinaryStream_eecd50::readFn offset");

class Stream_eecd50
{
public:
    std::uint8_t unk00[0x298];  // 000
    BinaryStream_eecd50* iStr;  // 298
};
static_assert(offsetof(Stream_eecd50, iStr) == 0x298, "Stream_eecd50::iStr offset");

void Functioneecd50(Point2_eecd50* a_point, Stream_eecd50& a_stream);  // compared: 0xeecd50
