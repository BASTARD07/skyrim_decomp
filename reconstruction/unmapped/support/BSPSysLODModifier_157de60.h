// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSPSysLODModifier, BSPSysLODModifier::LoadBinary_141323F80, NiPSysModifier, NiPSysModifier::LoadBinary, NiStream, NiBinaryStream: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadFn, ReadValue, currentPos, readFn, inputStream, order, lodBeginDistance, lodEndDistance, endEmitScale, endSize, a_stream, a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents, a_value, unk00, unk0C, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        currentPos += readFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t currentPos;  // 08
    std::uint32_t unk0C;       // 0C
    ReadFn        readFn;      // 10
};
static_assert(offsetof(NiBinaryStream, currentPos) == 0x08, "NiBinaryStream::currentPos offset");
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "NiBinaryStream::readFn offset");

class NiStream
{
public:
    std::uint8_t    unk00[0x298];  // 000
    NiBinaryStream* inputStream;   // 298
};
static_assert(offsetof(NiStream, inputStream) == 0x298, "NiStream::inputStream offset");

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();  // 00
    void LoadBinary(NiStream& a_stream);  // external: 0xfa0f40

    std::uint8_t  unk08[0x10];  // 08
    std::uint32_t order;        // 18
    std::uint8_t  unk1C[0x14];  // 1C
};
static_assert(offsetof(NiPSysModifier, order) == 0x18, "NiPSysModifier::order offset");
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Loads LOD distance and scale fields for a particle system LOD modifier and scales the distance thresholds.
class BSPSysLODModifier : public NiPSysModifier
{
public:
    void LoadBinary_141323F80(NiStream& a_stream);  // compared: 0x157de60

    float lodBeginDistance;  // 30
    float lodEndDistance;    // 34
    float endEmitScale;      // 38
    float endSize;           // 3C
};
static_assert(offsetof(BSPSysLODModifier, lodBeginDistance) == 0x30, "BSPSysLODModifier::lodBeginDistance offset");
static_assert(offsetof(BSPSysLODModifier, lodEndDistance) == 0x34, "BSPSysLODModifier::lodEndDistance offset");
static_assert(offsetof(BSPSysLODModifier, endEmitScale) == 0x38, "BSPSysLODModifier::endEmitScale offset");
static_assert(offsetof(BSPSysLODModifier, endSize) == 0x3C, "BSPSysLODModifier::endSize offset");
static_assert(sizeof(BSPSysLODModifier) == 0x40, "BSPSysLODModifier size");
