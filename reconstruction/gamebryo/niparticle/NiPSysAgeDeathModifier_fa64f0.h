// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream, NiStream, NiPSysModifier, NiPSysAgeDeathModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::iStr, NiPSysModifier::LoadBinary, NiPSysModifier::order, NiPSysAgeDeathModifier::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::Read, NiBinaryStream::ReadFn, NiBinaryStream::absoluteCurrentPos, NiBinaryStream::unk0C, NiBinaryStream::readFn, NiStream::unk00, NiPSysModifier::unk00, NiPSysModifier::unk1C, NiPSysAgeDeathModifier::unk30, NiPSysAgeDeathModifier::spawnOnDeath, NiPSysAgeDeathModifier::unk31, NiPSysAgeDeathModifier::unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    // Reads count values of a plain type and advances the stream position.
    template <class T>
    void Read(T* a_value, std::uint32_t a_count = 1)
    {
        std::uint32_t size = sizeof(T);
        absoluteCurrentPos += readFn(this, a_value, sizeof(T) * a_count, &size, 1);
    }

    std::uint32_t absoluteCurrentPos;
    std::uint32_t unk0C;
    ReadFn* readFn;
};
static_assert(sizeof(NiBinaryStream) == 0x18, "NiBinaryStream size");

class NiStream
{
public:
    void AddLinkID();

    std::uint8_t unk00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");

class NiPSysModifier
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk00[0x18];
    std::uint32_t order;
    std::uint8_t unk1C[0x14];
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    void LoadBinary(NiStream& a_stream);

    bool spawnOnDeath;
    std::uint8_t unk31[0x3];
    std::uint8_t unk34[0x4];
};
static_assert(offsetof(NiPSysAgeDeathModifier, spawnOnDeath) == 0x30, "spawnOnDeath offset");
