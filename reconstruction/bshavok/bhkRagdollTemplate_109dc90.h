// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollTemplate, NiExtraData, RagdollBoneList, RagdollBoneSub, m_bones, m_sub: GUESS(low) STANDIN
// bhkRagdollTemplate::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct RagdollBoneSub
{
    RagdollBoneSub();  // external

    std::uint64_t data;  // 00
};

struct RagdollBoneArray
{
    RagdollBoneArray();  // external
    ~RagdollBoneArray();  // external

    std::uint8_t pad00[0x10];  // 00
};

struct RagdollBoneGroup
{
    RagdollBoneArray array;  // 00
    RagdollBoneSub sub;      // 10
};
static_assert(offsetof(RagdollBoneGroup, sub) == 0x10, "RagdollBoneGroup::sub offset");

class NiExtraData
{
public:
    NiExtraData();  // external
    virtual ~NiExtraData();  // 00

    std::uint8_t pad08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class bhkRagdollTemplate : public NiExtraData
{
public:
    bhkRagdollTemplate();  // compared: 0x109dc90
    ~bhkRagdollTemplate() override;  // 00

    RagdollBoneGroup m_bones;  // 18
};
static_assert(offsetof(bhkRagdollTemplate, m_bones) == 0x18, "bhkRagdollTemplate::m_bones offset");
