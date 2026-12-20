// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAlphaProperty, NiProperty, NiStream, NiBinaryStream, alphaFlags, alphaThreshold, iStr, ReadValue, _readFn, _absoluteCurrentPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAlphaProperty::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk0C, _writeFn: GUESS(low); unaccessed members kept as padding
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

// Input stream base: the read callback and the running position the reader updates.
class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
                                 std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _readFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn* _readFn;                   // 10
    ReadFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "stream footprint");

class NiStream
{
public:
    std::uint8_t unk000[0x298];  // 000
    NiBinaryStream* iStr;       // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "input stream offset");

class NiProperty
{
public:
    virtual ~NiProperty();                   // 00
    virtual void LoadBinary(NiStream& a_stream);  // 12

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiProperty) == 0x30, "property footprint");

class NiAlphaProperty : public NiProperty
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xef2830

    std::uint16_t alphaFlags;     // 30
    std::uint8_t alphaThreshold;  // 32
};
static_assert(offsetof(NiAlphaProperty, alphaFlags) == 0x30, "alpha flags offset");
static_assert(offsetof(NiAlphaProperty, alphaThreshold) == 0x32, "alpha threshold offset");
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");
