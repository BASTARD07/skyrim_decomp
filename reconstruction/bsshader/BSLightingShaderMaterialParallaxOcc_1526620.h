// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialBase, BSLightingShaderMaterialParallaxOcc, BSLightingShaderMaterialBase::SaveBinary, NiStream, NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialParallaxOcc::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::write: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ::binary_write, ::_writeFn, ::_absoluteCurrentPos
// unkA8, unkAC: GUESS(low); the two dwords the compared body writes
// Adapted bodies: NiBinaryStream::write, NiBinaryStream::binary_write from
// CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h and src/RE/N/NiBinaryStream.cpp (MIT).
#pragma once

#include <cstdint>
#include <cstddef>

class NiBinaryStream;

class NiStream
{
public:
    virtual ~NiStream();

    std::uint8_t    unk08[0x298];  // 08
    NiBinaryStream* oStr;          // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "output stream offset");

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();

    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    std::uint32_t binary_write(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    template <class CharT>
    bool write(const CharT* a_str, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(CharT);
        std::uint32_t toWrite = a_count * size;
        std::uint32_t bytesWritten = binary_write(a_str, toWrite, &size);
        return bytesWritten == toWrite;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;              // 0C
    void*         _pad10;             // 10
    WriteFn*      _writeFn;           // 18
};

class BSLightingShaderMaterialBase
{
public:
    virtual ~BSLightingShaderMaterialBase();
    virtual void SaveBinary(NiStream& a_stream);

    std::uint8_t unk08[0xA0 - 8];
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "base size");

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint8_t  unknownA0[8];  // A0
    std::uint32_t unkA8;         // A8
    std::uint32_t unkAC;         // AC
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "BSLightingShaderMaterialParallaxOcc size");
