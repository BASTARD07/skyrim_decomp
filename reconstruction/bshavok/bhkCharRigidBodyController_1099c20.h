// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; merged units of this project, which draw on both).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharRigidBodyController, bhkCharacterController, bhkCharacterMoveFinishEvent, BSTEventSource, hkpCharacterRigidBodyListener: EXE_RTTI STANDIN; only what the function needs is declared
// bhkCharacterController::flags, CharacterFlags, kCanJump, kNoSim: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPositionImpl, a_applyCenterOffset, NiPoint3, hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CharacterCallback: from bshavok/hkpCharacterRigidBodyListener_10df6d0.h, labelled there
// sub_140DF35B0: CRASHLOGGER_PDB(59818@2026.10.24); a placeholder name there, as in bshavok/bhkCharRigidBodyController_109bec0.h
// SendEvent: as in leaves/EventSourceSend_02.cpp, labelled there
// GetReal, ToNiPoint3, g_havokToGame17f423c, IsNotSimulated, GetGamePosition, position, a_position, Unk_01, unk00C, unk00, unk068, unk21C, refCount, moveFinish, a_world, a_body, a_vector, a_scale, a_event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class hkpWorld;
class hkpCharacterRigidBody;

struct hkVector4
{
    __m128 quad;  // 00
};

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

extern const float g_havokToGame17f423c;  // data at 0x17f423c, game units in one unit of the physics world

// Tells that a character has moved, and where to.
struct bhkCharacterMoveFinishEvent
{
    explicit bhkCharacterMoveFinishEvent(const NiPoint3& a_position) : position(a_position.x, a_position.y, a_position.z) {}

    NiPoint3 position;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6c0470 for bhkCharacterMoveFinishEvent

    std::uint8_t unk00[0x58];  // 00
};

enum CharacterFlags : std::uint32_t
{
    kCanJump = 1u << 10,
    kNoSim = 1u << 17
};

// Partial view of the character controller.
class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();                                                   // 00
    virtual void Unk_01();                                                               // 01
    virtual void GetPositionImpl(hkVector4& a_position, bool a_applyCenterOffset) const = 0;  // 02

    bool IsNotSimulated() const { return (flags & kNoSim) != 0; }

    // The position in game units, with the offset of the center applied.
    NiPoint3 GetGamePosition() const
    {
        hkVector4 position;
        GetPositionImpl(position, true);
        return ToNiPoint3(position, g_havokToGame17f423c);
    }

    std::uint32_t                               refCount;    // 008
    std::uint32_t                               unk00C;      // 00C
    BSTEventSource<bhkCharacterMoveFinishEvent> moveFinish;  // 010: a base class in the run-time type information
    std::uint8_t                                unk068[0x1B0];  // 068
    std::uint32_t                               flags;       // 218
    std::uint8_t                                unk21C[0x114];  // 21C
};
static_assert(offsetof(bhkCharacterController, moveFinish) == 0x10, "bhkCharacterController::moveFinish offset");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Its own bases are left out; the slots are those of the whole class.
class hkpCharacterRigidBodyListener
{
public:
    virtual ~hkpCharacterRigidBodyListener();                                                   // 00
    virtual void Unk_01();                                                                      // 01
    virtual void CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_body);  // 02, compared: 0x10df6d0 in its own unit
};

class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    void CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_body) override;  // 02, compared: 0x1099c20

    void sub_140DF35B0();  // callee at 0x109bec0: counts the contacts with other characters and stops the character at them
};
