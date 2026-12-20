// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiStream, NiBinaryStream: GUESS(low); stream field offsets observed on the target
// NiPSysTurbulenceFieldModifier::Functionfbb110, frequency, inverseFrequency: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream;

using ReadFn = std::uint32_t (*)(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_bytes,
    std::uint32_t* a_componentSizes, std::uint32_t a_count);

class NiBinaryStream
{
public:
    void*         pad00;                // 00, vftable
    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;               // 0C
    ReadFn        _readFn;              // 10
};

class NiStream
{
public:
    std::uint8_t    pad000[0x298];  // 000
    NiBinaryStream* iStr;           // 298
};

class NiPSysFieldModifier
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t pad00[0x50];  // 00
};

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    void Functionfbb110(NiStream& a_stream);  // compared: 0xfbb110

    float frequency;          // 50
    float inverseFrequency;   // 54
};
static_assert(offsetof(NiPSysTurbulenceFieldModifier, frequency) == 0x50, "frequency offset");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, inverseFrequency) == 0x54, "inverseFrequency offset");
static_assert(offsetof(NiStream, iStr) == 0x298, "input stream offset");
