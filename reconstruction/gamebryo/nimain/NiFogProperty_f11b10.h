// Source exposure: mixed (the pinned image listing; a function size from the CrashLogger PDB, no names; community declarations through ngdecl.py).
// Code origin: original reconstruction from the pinned image listing; the stream read helper follows the merged 0x1001890 (reconstruction/gamebryo/nianimation/BSParentVelocityModifier_1001890.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiFogProperty, NiProperty, NiStream, NiBinaryStream, NiColor: EXE_RTTI STANDIN
// NiColor::red, NiColor::green, NiColor::blue, NiStream::iStr, NiProperty::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFogProperty::LoadFogStream, NiColor::LoadBinary2, NiBinaryStream::ReadItems, NiBinaryStream::readFn, NiBinaryStream::absoluteCurrentPos, NiBinaryStream::unk0C, NiStream::unk00, NiFogProperty::fogFlags, NiFogProperty::fogDepth, NiFogProperty::fogColor, NiProperty::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    template <class T>
    void ReadItems(T* a_value, std::uint32_t a_count = 1)
    {
        std::uint32_t size = sizeof(T);
        absoluteCurrentPos += readFn(this, a_value, sizeof(T) * a_count, &size, 1);
    }

    std::uint32_t absoluteCurrentPos;
    std::uint32_t unk0C;
    ReadFn* readFn;
};
static_assert(sizeof(NiBinaryStream) == 0x18, "stream header size");

class NiStream
{
public:
    std::uint8_t unk00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");

class NiColor
{
public:
    void LoadBinary2(NiStream& a_stream);

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

class NiProperty
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk00[0x30];
};
static_assert(sizeof(NiProperty) == 0x30, "NiProperty size");

class NiFogProperty : public NiProperty
{
public:
    void LoadFogStream(NiStream& a_stream);

    std::uint16_t fogFlags;
    float fogDepth;
    NiColor fogColor;
};
static_assert(offsetof(NiFogProperty, fogFlags) == 0x30, "fogFlags offset");
static_assert(offsetof(NiFogProperty, fogDepth) == 0x34, "fogDepth offset");
static_assert(offsetof(NiFogProperty, fogColor) == 0x38, "fogColor offset");
