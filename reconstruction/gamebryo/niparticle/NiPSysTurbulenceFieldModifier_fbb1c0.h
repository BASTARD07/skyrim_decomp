// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiPSysFieldModifier::SaveBinary_140D27840, _absoluteCurrentPos, _writeFn: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysTurbulenceFieldModifier::SaveBinary, frequency, pad00, WriteFn: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

class NiBinaryStream;

// Writes a_count components of the given sizes; returns the bytes written.
using WriteFn = std::uint32_t (*)(NiBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_bytes,
    std::uint32_t* a_componentSizes, std::uint32_t a_count);

class NiPSysFieldModifier
{
public:
    void SaveBinary_140D27840(NiStream& a_stream);

    std::uint8_t pad00[0x50];  // 00
};

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xfbb1c0

    float frequency;  // 50
};
