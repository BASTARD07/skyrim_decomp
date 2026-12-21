// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAudioListener: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSNullImplAudioListener, BSNullImplAudioListener::BSNullImplAudioListener, BSAudioListener::listenerPosition, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::ZERO, BSAudioListener::unk14, unk20, unk2C, unk38, unk3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    static const NiPoint3 ZERO;

    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z)
        : x(a_x)
        , y(a_y)
        , z(a_z)
    {}
    NiPoint3(const NiPoint3& a_other)
        : x(a_other.x)
        , y(a_other.y)
        , z(a_other.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSAudioListener
{
public:
    BSAudioListener()
        : listenerPosition(NiPoint3::ZERO)
        , unk14(NiPoint3::ZERO)
        , unk20(NiPoint3::ZERO)
        , unk2C(NiPoint3::ZERO)
        , unk38(0)
        , unk3C(0)
    {}

    virtual ~BSAudioListener() {}  // 00

    NiPoint3      listenerPosition;  // 08
    NiPoint3      unk14;             // 14
    NiPoint3      unk20;             // 20
    NiPoint3      unk2C;             // 2C
    std::uint32_t unk38;             // 38
    std::uint32_t unk3C;             // 3C
};
static_assert(sizeof(BSAudioListener) == 0x40, "BSAudioListener size");
static_assert(offsetof(BSAudioListener, listenerPosition) == 0x08, "listenerPosition offset");
static_assert(offsetof(BSAudioListener, unk14) == 0x14, "unk14 offset");
static_assert(offsetof(BSAudioListener, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(BSAudioListener, unk2C) == 0x2C, "unk2C offset");
static_assert(offsetof(BSAudioListener, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(BSAudioListener, unk3C) == 0x3C, "unk3C offset");

class BSNullImplAudioListener : public BSAudioListener
{
public:
    BSNullImplAudioListener();  // compared: 0xcd6850
};
static_assert(sizeof(BSNullImplAudioListener) == 0x40, "BSNullImplAudioListener size");
