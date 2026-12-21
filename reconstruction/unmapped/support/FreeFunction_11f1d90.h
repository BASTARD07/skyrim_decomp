// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11f1d90, Writer11f1d90, IdPtrArray11f1d90, WriteCount, WriteId, data, unk08, count, a_self, a_array, a_count, a_id: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class Writer11f1d90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void WriteCount(std::uint32_t a_count);  // 20
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void WriteId(std::uint32_t a_id);        // 58
};

struct IdPtrArray11f1d90
{
    const std::uint32_t* const* data;  // 00
    std::uint8_t unk08[0x08];          // 08
    std::uint32_t count;               // 10
};
static_assert(offsetof(IdPtrArray11f1d90, data) == 0x00, "IdPtrArray11f1d90::data offset");
static_assert(offsetof(IdPtrArray11f1d90, count) == 0x10, "IdPtrArray11f1d90::count offset");

// Writes the array count followed by each entry's dereferenced id (or 0 for null entries).
bool Function11f1d90(Writer11f1d90* a_self, const IdPtrArray11f1d90* a_array);  // compared: 0x11f1d90
