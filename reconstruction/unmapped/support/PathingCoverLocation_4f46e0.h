// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PathingCoverLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingCoverLocation::Serialize, PathingCoverStream, PathingCoverSub08, PathingCoverVec3, sub08, vec38, vec44, vec50, flag5C, byte5D, byte5E, byte5F, byte60, flag61, flag62: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathingCoverVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(PathingCoverVec3) == 0x0C, "PathingCoverVec3 size");

class PathingCoverStream
{
public:
    virtual void UnkSlot00();                          // 00
    virtual bool SerializeFloat(float& a_value);       // 08
    virtual void UnkSlot10();                          // 10
    virtual void UnkSlot18();                          // 18
    virtual void UnkSlot20();                          // 20
    virtual void UnkSlot28();                          // 28
    virtual void UnkSlot30();                          // 30
    virtual void UnkSlot38();                          // 38
    virtual bool SerializeBool(bool& a_value);         // 40
    virtual void UnkSlot48();                          // 48
    virtual bool SerializeByte(std::uint8_t& a_value); // 50

    void ReadVec3(PathingCoverVec3& a_vec)
    {
        SerializeFloat(a_vec.x);
        SerializeFloat(a_vec.y);
        SerializeFloat(a_vec.z);
    }
};

struct PathingCoverSub08
{
    void Serialize(PathingCoverStream& a_stream);  // 0x11b81e0

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(PathingCoverSub08) == 0x30, "PathingCoverSub08 size");

class PathingCoverLocation
{
public:
    void Serialize(PathingCoverStream& a_stream);  // compared: 0x4f46e0

    std::uint8_t      unk00[0x08];  // 00
    PathingCoverSub08 sub08;        // 08
    PathingCoverVec3  vec38;        // 38
    PathingCoverVec3  vec44;        // 44
    PathingCoverVec3  vec50;        // 50
    bool              flag5C;       // 5C
    std::uint8_t      byte5D;       // 5D
    std::uint8_t      byte5E;       // 5E
    std::uint8_t      byte5F;       // 5F
    std::uint8_t      byte60;       // 60
    bool              flag61;       // 61
    bool              flag62;       // 62
};
static_assert(offsetof(PathingCoverLocation, sub08) == 0x08, "sub08 offset");
static_assert(offsetof(PathingCoverLocation, vec38) == 0x38, "vec38 offset");
static_assert(offsetof(PathingCoverLocation, flag5C) == 0x5C, "flag5C offset");
static_assert(offsetof(PathingCoverLocation, byte5D) == 0x5D, "byte5D offset");
static_assert(offsetof(PathingCoverLocation, flag62) == 0x62, "flag62 offset");
