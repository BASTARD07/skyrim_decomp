// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// BSPathingStreamSimpleBufferWrite, BSPathingStreamWrite: EXE_RTTI STANDIN; partial views up to the last slot used here
// Append, start, cursor, capacity, a_value, fits, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low); the sizes of the values are observed, whether they are signed is a guess
#pragma once

#include <cstdint>

// Writes single values; each operation says whether the value fitted.
class BSPathingStreamWrite
{
public:
    virtual ~BSPathingStreamWrite();  // 00
    virtual bool Slot01(float a_value);  // 01
    virtual bool Slot02(std::uint64_t a_value);  // 02
    virtual bool Slot03(std::int64_t a_value);  // 03
    virtual bool Slot04(std::uint32_t a_value);  // 04
    virtual bool Slot05(std::int32_t a_value);  // 05
    virtual bool Slot06(std::uint16_t a_value);  // 06
    virtual bool Slot07(std::int16_t a_value);  // 07
    virtual bool Slot08(std::uint8_t a_value);  // 08
    virtual bool Slot09(std::int8_t a_value);  // 09
    virtual bool Slot0A(bool a_value);  // 0A
    virtual bool Slot0B(std::uint32_t a_value);  // 0B
};

// Writes into a buffer of fixed size.
class BSPathingStreamSimpleBufferWrite : public BSPathingStreamWrite
{
public:
    bool Slot05(std::int32_t a_value) override;  // 05
    bool Slot06(std::uint16_t a_value) override;  // 06
    bool Slot07(std::int16_t a_value) override;  // 07
    bool Slot08(std::uint8_t a_value) override;  // 08
    bool Slot09(std::int8_t a_value) override;  // 09
    bool Slot0B(std::uint32_t a_value) override;  // 0B

    std::uint8_t* start;  // 08
    std::uint8_t* cursor;  // 10
    std::uint32_t capacity;  // 18

private:
    // Stores the value and moves on, if it still fits.
    template <class T>
    bool Append(T a_value)
    {
        const bool fits = cursor <= start + capacity - sizeof(T);
        if (fits) {
            *reinterpret_cast<T*>(cursor) = a_value;
            cursor += sizeof(T);
        }
        return fits;
    }
};
