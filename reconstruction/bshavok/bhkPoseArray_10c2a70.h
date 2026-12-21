// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// bhkPoseArray, bhkPoseArray::RegisterStreamables, NiObject, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::RegisterStreamables, NiStream::RegisterFixedString, PoseBoneName, bhkPoseArray::boneCount, bhkPoseArray::unk14, bhkPoseArray::bones: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PoseBoneName
{
    const char* data;
};
static_assert(sizeof(PoseBoneName) == 0x8, "PoseBoneName size");

class NiStream
{
public:
    virtual ~NiStream();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void VFunc4();
    virtual void VFunc5();
    virtual void VFunc6();
    virtual void VFunc7();
    virtual void RegisterFixedString(PoseBoneName& a_name);
};

class NiObject
{
public:
    virtual ~NiObject();
    bool RegisterStreamables(NiStream& a_stream);

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class bhkPoseArray : public NiObject
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    std::uint32_t boneCount;
    std::uint32_t unk14;
    PoseBoneName* bones;
};
static_assert(offsetof(bhkPoseArray, boneCount) == 0x10, "boneCount offset");
static_assert(offsetof(bhkPoseArray, bones) == 0x18, "bones offset");
