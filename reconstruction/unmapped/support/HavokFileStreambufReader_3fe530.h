// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and dtor names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// HavokFileStreambufReader, HavokFileStreambufReader::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TlsGetValue: OBSERVED
// HeapBlockPool, ThreadMemoryRouter, g_memoryRouterTlsSlot, HavokObjectBase, HavokReferencedBase, StreamBufferBase: GUESS(low)
// memSizeAndFlags, refCount, unk0C, stream, ownsStream, unk19, pool58, ReleaseBlock, ReleaseTagged, Slot00, Slot01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class HeapBlockPool
{
public:
    virtual void Slot00() = 0;
    virtual void* Slot01(std::int32_t a_numBytes) = 0;
    virtual void ReleaseBlock(void* a_ptr, std::int32_t a_size) = 0;
};

struct ThreadMemoryRouter
{
    std::uint8_t unk00[0x58];
    HeapBlockPool* pool58;
};
static_assert(offsetof(ThreadMemoryRouter, pool58) == 0x58, "pool58 offset");

extern std::uint32_t g_memoryRouterTlsSlot;

class HavokObjectBase
{
public:
    virtual ~HavokObjectBase() {}
};
static_assert(sizeof(HavokObjectBase) == 0x08, "HavokObjectBase size");

class HavokReferencedBase : public HavokObjectBase
{
public:
    ~HavokReferencedBase() override {}

    static void operator delete(void* a_ptr, std::size_t a_size) { ReleaseTagged(a_ptr, a_size); }

    static void ReleaseTagged(void* a_ptr, std::size_t a_size)
    {
        auto* obj = static_cast<HavokReferencedBase*>(a_ptr);
        const std::uint16_t tag = obj->memSizeAndFlags;
        const std::int32_t blockSize = (tag == 0xFFFFu) ? static_cast<std::int32_t>(a_size) : static_cast<std::int32_t>(tag);
        auto* router = static_cast<ThreadMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
        router->pool58->ReleaseBlock(a_ptr, blockSize);
    }

    std::uint16_t memSizeAndFlags;  // 0x08
    std::int16_t refCount;          // 0x0A
    std::uint8_t unk0C[0x04];       // 0x0C
};
static_assert(offsetof(HavokReferencedBase, memSizeAndFlags) == 0x08, "memSizeAndFlags offset");
static_assert(sizeof(HavokReferencedBase) == 0x10, "HavokReferencedBase size");

class StreamBufferBase
{
public:
    virtual ~StreamBufferBase();
};

class HavokFileStreambufReader : public HavokReferencedBase
{
public:
    ~HavokFileStreambufReader() override;  // compared: 0x3fe530 (scalar deleting)

    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        ReleaseTagged(a_ptr, a_size);
    }

    StreamBufferBase* stream;  // 0x10
    bool ownsStream;           // 0x18
    std::uint8_t unk19[0x07];  // 0x19
};
static_assert(offsetof(HavokFileStreambufReader, stream) == 0x10, "stream offset");
static_assert(offsetof(HavokFileStreambufReader, ownsStream) == 0x18, "ownsStream offset");
static_assert(sizeof(HavokFileStreambufReader) == 0x20, "HavokFileStreambufReader size");
