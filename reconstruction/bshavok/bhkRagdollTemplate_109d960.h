// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollTemplate, bhkRagdollTemplate::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); bhkRagdollTemplate::LoadBinary_140DF4EA0
// NiStream::AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, NiStream, NiBinaryStream, NiExtraData::LoadBinary: STANDIN GUESS(low)
// RagdollBoneArray, RagdollBoneArray::SetSize, m_bones, istr, absolutePos, readFn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBinaryStream
{
    std::uint64_t unk00;          // 00
    std::uint32_t absolutePos;    // 08
    std::uint32_t pad0C;          // 0C
    std::uint32_t (*readFn)(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_totalSize,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // 10
};
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "NiBinaryStream::readFn offset");

class NiStream
{
public:
    void AddLinkID();  // external

    std::uint8_t    unk00[0x298];  // 00
    NiBinaryStream* istr;          // 298
};
static_assert(offsetof(NiStream, istr) == 0x298, "NiStream::istr offset");

struct RagdollBoneArray
{
    void SetSize(std::uint32_t a_size);  // external

    std::uint8_t pad00[0x10];  // 00
};

class NiExtraData
{
public:
    virtual ~NiExtraData();  // 00
    void LoadBinary(NiStream* a_stream);  // external

    std::uint8_t pad08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class bhkRagdollTemplate : public NiExtraData
{
public:
    void LoadBinary(NiStream* a_stream);  // compared: 0x109d960

    RagdollBoneArray m_bones;  // 18
};
static_assert(offsetof(bhkRagdollTemplate, m_bones) == 0x18, "bhkRagdollTemplate::m_bones offset");
