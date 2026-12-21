// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStorage::Write: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorage, BSStorageBuffer_9ebe00, BSStorage::EnsureSpace, BSStorage::WriteBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSStorageBuffer_9ebe00
{
    std::uint8_t unk00[0x10];  // 0x00
    std::uint8_t* cursor;      // 0x10
};
static_assert(offsetof(BSStorageBuffer_9ebe00, cursor) == 0x10, "cursor offset");

class BSStorage
{
public:
    virtual ~BSStorage();                                                // 0x00
    virtual void Slot01() = 0;                                           // 0x08
    virtual void Slot02() = 0;                                           // 0x10
    virtual void Slot03() = 0;                                           // 0x18
    virtual void Slot04() = 0;                                           // 0x20
    virtual std::int32_t WriteBytes(std::size_t a_count, const void* a_data);  // 0x28

    std::int32_t EnsureSpace(std::size_t a_count);                       // 0x2fec00
    std::int32_t Write(std::uint8_t a_value);                            // compared: 0x9ebe00

    std::uint8_t unk08[0x08];        // 0x08
    BSStorageBuffer_9ebe00* buffer;  // 0x10
    bool buffered;                   // 0x18
};
static_assert(offsetof(BSStorage, buffer) == 0x10, "buffer offset");
static_assert(offsetof(BSStorage, buffered) == 0x18, "buffered offset");
