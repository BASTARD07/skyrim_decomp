// Source exposure: mixed (the pinned image listing; Windows API declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArchiveFile, ArchiveStream, ArchiveStream::seek, ArchiveStream::read, ArchiveFile::Functioneb9cf0: GUESS(low); no public name for this address
#pragma once

#include <cstdint>
#include <cstddef>

// CRITICAL_SECTION: standard Windows layout, needed to address the lock embedded in the stream.
struct CRITICAL_SECTION
{
    void* debugInfo;          // 00
    std::int32_t lockCount;   // 08
    std::int32_t recursion;   // 0C
    void* owningThread;       // 10
    void* lockSemaphore;      // 18
    std::uintptr_t spinCount;  // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "critical section size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class ArchiveStream
{
public:
    virtual void unk00();  // 00
    virtual void unk08();  // 08
    virtual void unk10();  // 10
    virtual void unk18();  // 18
    virtual void unk20();  // 20
    virtual void unk28();  // 28
    virtual void seek(std::uint32_t a_position, std::uint32_t a_origin);  // 30
    virtual void unk38();  // 38
    virtual void unk40();  // 40
    virtual void unk48();  // 48
    virtual void unk50();  // 50
    virtual std::uint32_t read(void* a_buffer, std::uint32_t a_count);  // 58

    std::uint8_t unknown08[0x50];       // 08
    std::uint32_t positionOverride;  // 58
    std::uint8_t unknown5C[0x114];      // 5C
    std::uint32_t position;          // 170
    std::uint8_t unknown174[0x6C];    // 174
    CRITICAL_SECTION lock;           // 1E0
};

class ArchiveFile
{
public:
    std::uint32_t Functioneb9cf0(void* a_buffer);

    std::uint8_t unk00[0x58];         // 00
    std::uint32_t positionOverride;  // 58
    std::uint8_t unknown5C[0x114];      // 5C
    std::uint32_t position;          // 170
    std::uint32_t readSize;          // 174
    std::uint8_t unknown178[0x8];    // 178
    ArchiveStream* stream;           // 180
    std::uint32_t baseOffset;        // 188
};
static_assert(offsetof(ArchiveFile, positionOverride) == 0x58, "override offset");
static_assert(offsetof(ArchiveFile, position) == 0x170, "position offset");
static_assert(offsetof(ArchiveFile, readSize) == 0x174, "read size offset");
static_assert(offsetof(ArchiveFile, stream) == 0x180, "stream offset");
static_assert(offsetof(ArchiveFile, baseOffset) == 0x188, "base offset");
static_assert(offsetof(ArchiveStream, positionOverride) == 0x58, "stream override offset");
static_assert(offsetof(ArchiveStream, position) == 0x170, "stream position offset");
static_assert(offsetof(ArchiveStream, lock) == 0x1E0, "lock offset");
