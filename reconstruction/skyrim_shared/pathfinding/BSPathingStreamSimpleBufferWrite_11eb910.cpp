// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11eb9d0 BSPathingStreamSimpleBufferWrite::Slot05
// CI hash: 0x11eb9d0 ?Slot05@BSPathingStreamSimpleBufferWrite@@UEAA_NH@Z
// 0x11eb9a0 BSPathingStreamSimpleBufferWrite::Slot06
// CI hash: 0x11eb9a0 ?Slot06@BSPathingStreamSimpleBufferWrite@@UEAA_NG@Z
// 0x11eb970 BSPathingStreamSimpleBufferWrite::Slot07
// CI hash: 0x11eb970 ?Slot07@BSPathingStreamSimpleBufferWrite@@UEAA_NF@Z
// 0x11eb940 BSPathingStreamSimpleBufferWrite::Slot08
// CI hash: 0x11eb940 ?Slot08@BSPathingStreamSimpleBufferWrite@@UEAA_NE@Z
// 0x11eb910 BSPathingStreamSimpleBufferWrite::Slot09
// CI hash: 0x11eb910 ?Slot09@BSPathingStreamSimpleBufferWrite@@UEAA_NC@Z
// 0x11ebac0 BSPathingStreamSimpleBufferWrite::Slot0B
// CI hash: 0x11ebac0 ?Slot0B@BSPathingStreamSimpleBufferWrite@@UEAA_NI@Z
// Adapted bodies: none
#include "BSPathingStreamSimpleBufferWrite_11eb910.h"

// Writes a value of 4 bytes.
bool BSPathingStreamSimpleBufferWrite::Slot05(std::int32_t a_value)
{
    return Append(a_value);
}

// Writes a value of 2 bytes.
bool BSPathingStreamSimpleBufferWrite::Slot06(std::uint16_t a_value)
{
    return Append(a_value);
}

// Writes a value of 2 bytes.
bool BSPathingStreamSimpleBufferWrite::Slot07(std::int16_t a_value)
{
    return Append(a_value);
}

// Writes a value of one byte.
bool BSPathingStreamSimpleBufferWrite::Slot08(std::uint8_t a_value)
{
    return Append(a_value);
}

// Writes a value of one byte.
bool BSPathingStreamSimpleBufferWrite::Slot09(std::int8_t a_value)
{
    return Append(a_value);
}

// Writes a value of 4 bytes.
bool BSPathingStreamSimpleBufferWrite::Slot0B(std::uint32_t a_value)
{
    return Append(a_value);
}
