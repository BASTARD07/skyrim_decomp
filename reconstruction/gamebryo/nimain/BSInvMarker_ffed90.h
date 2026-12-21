// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSInvMarker, BSInvMarker::LoadBinary, NiExtraData, NiExtraData::LoadBinary, NiStream, NiBinaryStream: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSInvMarker::zoom, rotationX, rotationY, rotationZ: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::Read, ReadBinary, absoluteCurrentPos, readFn, writeFn, NiStream::iStr, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(
        NiBinaryStream* a_stream,
        void* a_buffer,
        std::uint32_t a_totalBytes,
        std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(
        NiBinaryStream* a_stream,
        const void* a_buffer,
        std::uint32_t a_totalBytes,
        std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    template <class T>
    void Read(T* a_values, std::uint32_t a_count = 1)
    {
        std::uint32_t elemSize = sizeof(T);
        absoluteCurrentPos += readFn(this, a_values, a_count * elemSize, &elemSize, 1);
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn*       readFn;              // 10
    WriteFn*      writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");
static_assert(offsetof(NiBinaryStream, absoluteCurrentPos) == 0x08, "absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "readFn offset");

class NiStream
{
public:
    virtual ~NiStream();  // 00

    std::uint8_t    unk08[0x290];  // 08
    NiBinaryStream* iStr;          // 298
    NiBinaryStream* oStr;          // 2A0
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");

class NiExtraData
{
public:
    virtual ~NiExtraData();                      // 00
    virtual void LoadBinary(NiStream& a_stream); // 01

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSInvMarker : public NiExtraData
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xffed90

    float         zoom;       // 18
    std::uint16_t rotationX;  // 1C
    std::uint16_t rotationY;  // 1E
    std::uint16_t rotationZ;  // 20
    std::uint8_t  unk22[6];   // 22
};
static_assert(sizeof(BSInvMarker) == 0x28, "BSInvMarker size");
static_assert(offsetof(BSInvMarker, zoom) == 0x18, "BSInvMarker::zoom offset");
static_assert(offsetof(BSInvMarker, rotationX) == 0x1C, "BSInvMarker::rotationX offset");
static_assert(offsetof(BSInvMarker, rotationY) == 0x1E, "BSInvMarker::rotationY offset");
static_assert(offsetof(BSInvMarker, rotationZ) == 0x20, "BSInvMarker::rotationZ offset");
