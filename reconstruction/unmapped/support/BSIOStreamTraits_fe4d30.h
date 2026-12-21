// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSIOStreamTraits, BSIOStreamTraits::~BSIOStreamTraits, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamBasefe4d30, StreamRefOwnerfe4d30, unk08, refFlags, ptr, stream, name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class StreamBasefe4d30
{
public:
    virtual ~StreamBasefe4d30();  // 00

    std::uint8_t unk08[0x08];  // 08
    // volatile: packed reference count updated via interlocked compare-exchange
    volatile long refFlags;    // 10
};
static_assert(offsetof(StreamBasefe4d30, refFlags) == 0x10, "StreamBasefe4d30::refFlags offset");

struct StreamRefOwnerfe4d30
{
    inline ~StreamRefOwnerfe4d30()
    {
        StreamBasefe4d30* obj = ptr;
        if (obj != nullptr) {
            long current = obj->refFlags;
            long next;
            do {
                const long expected = current;
                next = current - 0x1000;
                // Atomically decrement the packed upper-20-bit reference count.
                current = _InterlockedCompareExchange(&obj->refFlags, next, expected);
                if (current == expected) {
                    break;
                }
            } while (true);
            if ((next & 0xFFFFF000L) == 0) {
                delete obj;
            }
        }
    }

    StreamBasefe4d30* ptr;  // 00
};
static_assert(sizeof(StreamRefOwnerfe4d30) == 0x08, "StreamRefOwnerfe4d30 size");

class BSIOStreamTraits
{
public:
    ~BSIOStreamTraits();  // compared: 0xfe4d30

    StreamRefOwnerfe4d30 stream;  // 00
    std::uint8_t unk08[0x08];     // 08
    BSFixedString name;           // 10
};
static_assert(offsetof(BSIOStreamTraits, stream) == 0x00, "BSIOStreamTraits::stream offset");
static_assert(offsetof(BSIOStreamTraits, name) == 0x10, "BSIOStreamTraits::name offset");
