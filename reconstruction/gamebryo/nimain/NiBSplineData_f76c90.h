// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineData, NiBSplineData::SaveBinary_140CE4000, NiObject, NiStream, NiBinaryStream: CRASHLOGGER_PDB(59818@2026.10.24)
// WriteFn, WriteValues, SaveBinary, position, writeFn, outStream, unk00, unk08, unk0C, unk10, floatControlPoints, compactControlPoints, floatControlPointCount, compactControlPointCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t (*)(
        NiBinaryStream* a_stream,
        const void* a_buffer,
        std::uint32_t a_bytes,
        const std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    template <class T>
    void WriteValues(const T* a_values, std::uint32_t a_count)
    {
        std::uint32_t componentSize = sizeof(T);
        position += writeFn(this, a_values, a_count * sizeof(T), &componentSize, 1);
    }

    std::uint8_t unk00[0x08];   // 0x00
    std::uint32_t position;     // 0x08
    std::uint32_t unk0C;        // 0x0C
    std::uint8_t unk10[0x08];   // 0x10
    WriteFn writeFn;            // 0x18
};
static_assert(offsetof(NiBinaryStream, position) == 0x08, "position offset");
static_assert(offsetof(NiBinaryStream, writeFn) == 0x18, "writeFn offset");

class NiStream
{
public:
    std::uint8_t unk00[0x2A0];  // 0x000
    NiBinaryStream* outStream;  // 0x2A0
};
static_assert(offsetof(NiStream, outStream) == 0x2A0, "outStream offset");

class NiObject
{
public:
    virtual ~NiObject();
    void SaveBinary(NiStream& a_stream);

    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiBSplineData : public NiObject
{
public:
    void SaveBinary_140CE4000(NiStream& a_stream);  // compared: 0xf76c90

    float* floatControlPoints;               // 0x10
    std::int16_t* compactControlPoints;      // 0x18
    std::uint32_t floatControlPointCount;    // 0x20
    std::uint32_t compactControlPointCount;  // 0x24
};
static_assert(offsetof(NiBSplineData, floatControlPoints) == 0x10, "floatControlPoints offset");
static_assert(offsetof(NiBSplineData, compactControlPoints) == 0x18, "compactControlPoints offset");
static_assert(offsetof(NiBSplineData, floatControlPointCount) == 0x20, "floatControlPointCount offset");
static_assert(offsetof(NiBSplineData, compactControlPointCount) == 0x24, "compactControlPointCount offset");
static_assert(sizeof(NiBSplineData) == 0x28, "NiBSplineData size");
