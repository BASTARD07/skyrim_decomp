// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkSocket, hkSocket::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSocketRefBase, hkSocketStreamBase, hkSocketReader, hkSocketWriter, g_socketInit, g_socketInitFn: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern bool g_socketInit;             // external
extern void (*g_socketInitFn)();      // external

class hkSocket;

class hkSocketRefBase
{
public:
    virtual ~hkSocketRefBase() = default;

    hkSocketRefBase()
        : memSizeAndFlags(0x1FFFFu)
    {
    }

    std::uint32_t memSizeAndFlags;  // 08
    std::uint32_t pad0C;            // 0C
};
static_assert(sizeof(hkSocketRefBase) == 0x10, "hkSocketRefBase size");

class hkSocketReader : public hkSocketRefBase
{
public:
    explicit hkSocketReader(hkSocket* s)
        : hkSocketRefBase()
        , socket(s)
    {
    }

    hkSocket* socket;  // 10
};
static_assert(sizeof(hkSocketReader) == 0x18, "hkSocketReader size");

class hkSocketWriter : public hkSocketRefBase
{
public:
    explicit hkSocketWriter(hkSocket* s)
        : hkSocketRefBase()
        , socket(s)
    {
    }

    hkSocket* socket;  // 10
};
static_assert(sizeof(hkSocketWriter) == 0x18, "hkSocketWriter size");

class hkSocket : public hkSocketRefBase
{
public:
    hkSocket();  // compared: 0xab83b0

    hkSocketReader reader;  // 10
    hkSocketWriter writer;  // 28
};
static_assert(offsetof(hkSocket, reader) == 0x10, "reader offset");
static_assert(offsetof(hkSocket, writer) == 0x28, "writer offset");
static_assert(sizeof(hkSocket) == 0x40, "hkSocket size");
