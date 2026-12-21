// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStringsExtraData, NiStringsExtraData::LoadBinary_140C64040, NiStringsExtraData::~NiStringsExtraData, NiStringsExtraData::GetRTTI, NiStringsExtraData::CreateClone, NiStringsExtraData::LoadBinary, NiStringsExtraData::LinkObject, NiStringsExtraData::RegisterStreamables, NiStringsExtraData::SaveBinary, NiStringsExtraData::IsEqual, NiExtraData, NiExtraData::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStringsExtraData::LoadBinary_140C64040: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiObject, NiCloningProcess, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, NiBinaryStream::ReadFn, NiBinaryStream::ReadInt, NiBinaryStream::absoluteCurrentPos, NiBinaryStream::readFn, BSStream, BSStream::Functionee4820, BSStream::iStr, NiAlloc, size, unk1C, strings: GUESS(low); tailored local stream view for the compared accesses
#pragma once

#include <cstddef>
#include <cstdint>

char* NiAlloc(std::size_t a_bytes);

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    void ReadInt(std::int32_t* a_value)
    {
        std::uint32_t size = sizeof(std::int32_t);
        absoluteCurrentPos += readFn(this, a_value, sizeof(std::int32_t), &size, 1);
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;  // 0C
    ReadFn* readFn;  // 10
};

class BSStream
{
public:
    void Functionee4820(char*& a_out);

    std::uint8_t unk00[0x298];  // 00
    NiBinaryStream* iStr;  // 298
};
static_assert(sizeof(NiBinaryStream) == 0x18, "NiBinaryStream size");
static_assert(offsetof(BSStream, iStr) == 0x298, "iStr offset");

class NiExtraData
{
public:
    virtual ~NiExtraData();

    void LoadBinary(BSStream& a_stream);

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiStringsExtraData : public NiExtraData
{
public:
    virtual ~NiStringsExtraData();
    void LoadBinary_140C64040(BSStream& a_stream);

    std::uint32_t size;  // 18
    std::uint32_t unk1C;  // 1C
    char** strings;  // 20
};
static_assert(sizeof(NiStringsExtraData) == 0x28, "NiStringsExtraData size");
