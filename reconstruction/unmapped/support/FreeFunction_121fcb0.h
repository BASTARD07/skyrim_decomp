// Source exposure: binary-analysis (the pinned image listing; this project's header of 0x1251ae0).
// Code origin: adapted from this project's reconstruction of 0x1251ae0 (unmapped/support/FreeFunction_1251ae0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function121fcb0, Stream_121fcb0, Record_121fcb0, RecordArray_121fcb0, Vec3_121fcb0, Pair_121fcb0, ReadVec3_121fcb0, ReadUInt32, ReadFloat, Read_121ffe0: GUESS(low)
// Slot00, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, ReadSlot0A, ReadSlot0C, unk18, unk24, unk2C, unk30, unk34, unk38, unk3C: GUESS(low)
// data, capacity, unk0C, size, Resize, ConstructDefaultItems, ArrayAlloc_121fcb0, ArrayRealloc_121fcb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_121fcb0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Stream_121fcb0
{
public:
    virtual void Slot00() = 0;                            // 00
    virtual void ReadFloat(float& a_value) = 0;           // 08
    virtual void Slot02() = 0;                            // 10
    virtual void Slot03() = 0;                            // 18
    virtual void ReadUInt32(std::uint32_t& a_value) = 0;  // 20
    virtual void Slot05() = 0;                            // 28
    virtual void Slot06() = 0;                            // 30
    virtual void Slot07() = 0;                            // 38
    virtual void Slot08() = 0;                            // 40
    virtual void Slot09() = 0;                            // 48
    virtual void ReadSlot0A(std::uint32_t& a_value) = 0;  // 50
    virtual void Slot0B() = 0;                            // 58
    virtual void ReadSlot0C(std::uint32_t& a_value) = 0;  // 60
};

// Two numbers that are read together.
struct Pair_121fcb0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// One record of the array.
struct Record_121fcb0
{
    Vec3_121fcb0  unk00;  // 00
    Vec3_121fcb0  unk0C;  // 0C
    Vec3_121fcb0  unk18;  // 18
    Pair_121fcb0  unk24;  // 24
    std::uint32_t unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
    float         unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
static_assert(sizeof(Record_121fcb0) == 0x40, "Record_121fcb0 size");

struct RecordArray_121fcb0;

bool ArrayAlloc_121fcb0(RecordArray_121fcb0* a_array, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0cd0
bool ArrayRealloc_121fcb0(RecordArray_121fcb0* a_array, std::uint32_t a_capacity, std::uint32_t a_oldSize,
                          std::uint32_t a_extra1, std::uint32_t a_extra2, std::uint32_t a_elementSize);  // callee at 0xce0d50

struct RecordArray_121fcb0
{
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x121fc10

    bool Resize(std::uint32_t a_newSize)
    {
        bool ok = true;
        if (a_newSize != 0u) {
            if (a_newSize == size) {
                ok = true;
            } else if (a_newSize > capacity) {
                if (capacity == 0u) {
                    ok = ArrayAlloc_121fcb0(this, a_newSize, sizeof(Record_121fcb0));
                } else {
                    ok = ArrayRealloc_121fcb0(this, a_newSize, size, 0u, 0u, sizeof(Record_121fcb0));
                }
                if (ok) {
                    ConstructDefaultItems(size, a_newSize - size);
                }
            } else if (a_newSize >= size) {
                ConstructDefaultItems(size, a_newSize - size);
            }
        }
        if (ok) {
            size = a_newSize;
        }
        return ok;
    }

    Record_121fcb0* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
};
static_assert(offsetof(RecordArray_121fcb0, size) == 0x10, "RecordArray_121fcb0::size offset");

inline void ReadVec3_121fcb0(Stream_121fcb0* a_stream, Vec3_121fcb0& a_vector)
{
    a_stream->ReadFloat(a_vector.x);
    a_stream->ReadFloat(a_vector.y);
    a_stream->ReadFloat(a_vector.z);
}

void Read_121ffe0(Pair_121fcb0& a_value, Stream_121fcb0* a_stream);  // callee at 0x121ffe0

bool Function121fcb0(Stream_121fcb0* a_stream, RecordArray_121fcb0* a_array);  // compared: 0x121fcb0
