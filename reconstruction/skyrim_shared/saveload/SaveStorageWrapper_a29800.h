// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// 0xa29800 SaveStorageWrapper::sub_1409773C0
// SaveStorageWrapper::sub_1409773C0: GUESS(low); signature read from the listing
// WriteBuffer, buffer, curPtr, bWriteToBuffer, swapBytes: CRASHLOGGER_PDB(59818@2026.10.24)
// EnsureBufferSpace: GUESS(low); callee prototype read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct WriteBuffer
{
    std::uint64_t size;
    void* startPtr;
    void* curPtr;
};
static_assert(sizeof(WriteBuffer) == 0x18, "WriteBuffer size");
static_assert(offsetof(WriteBuffer, curPtr) == 0x10, "WriteBuffer curPtr offset");

class SaveStorageWrapper
{
public:
    virtual ~SaveStorageWrapper();
    virtual std::uint32_t GetSize() const;
    virtual std::uint32_t GetPosition() const;
    virtual std::uint32_t Seek(std::size_t a_offset, std::uint32_t a_seekMode) const;
    virtual std::uint32_t Read(std::size_t a_numBytes, std::uint8_t* a_bytes) const;
    virtual std::uint32_t Write(std::size_t a_numBytes, const std::uint8_t* a_bytes);
    std::uint32_t sub_1409773C0(float a_value);
    std::uint32_t EnsureBufferSpace(std::size_t a_numBytes);

    std::uint32_t unk08;
    bool swapBytes;
    std::uint8_t unk0d[3];
    WriteBuffer* buffer;
    bool bWriteToBuffer;
    std::uint8_t unk19[7];
    std::uint8_t unk20[0x18];
};
static_assert(sizeof(SaveStorageWrapper) == 0x38, "SaveStorageWrapper size");
static_assert(offsetof(SaveStorageWrapper, swapBytes) == 0x0c, "swapBytes offset");
static_assert(offsetof(SaveStorageWrapper, buffer) == 0x10, "buffer offset");
static_assert(offsetof(SaveStorageWrapper, bWriteToBuffer) == 0x18, "bWriteToBuffer offset");
