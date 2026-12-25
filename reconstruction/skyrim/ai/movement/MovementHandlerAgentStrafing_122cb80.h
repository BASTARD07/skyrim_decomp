// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's RTTI; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline helpers named under "Adapted bodies" adapted from the cited sibling bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:149
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:168
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_b_f5_mbsintrusiverefcounted-nipoint3a-nipoint3ops.cpp:67 (declares the update data and MovementVector; only the names are used here; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_2_f2.cpp:13 (declares IMovementState::CanStrafe; only the name is used here; CC0-1.0)
// MovementHandlerAgentStrafing: EXE_RTTI
// MovementAgent, IMovementHandlerAgent: EXE_RTTI STANDIN; partial views
// MovementAgent::refCount, MovementAgent::movementState, IMovementState: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header MovementAgent.h
// UpdateSmallDelta, MovementHandlerAgentUpdateDataSmallDelta, rUpdateData, MovementHandlerUpdateDataSmallDelta, Translation, Angle, MovementVector, fSpeed, arUpdateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); offsets from the listing
// IMovementHandlerAgent::Unk_01, IMovementHandlerAgent::Unk_03: GUESS(low); placeholders
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAngleWrap, aAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementState::CanStrafe (a member of MaxSpeeds here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: the test of the four sideways speeds belongs to it
// IMovementState::Unk_01, Unk_02, Unk_03, Unk_04, Unk_07, DoGetMovementSpeed, DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/IMovementState.h
// IMovementState::DoGetCurrentMaxSpeeds, arSpeeds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); slot 8 from the listing
// Movement, SPEED_DIRECTIONS, kLeft, kRight, kForward, kBack, kRotations, kTotal, Movement::MaxSpeeds, kWalk, kRun, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/Movement.h
// g_strafeAngle20d4920, kPi, kMinAngle, kTwoPi, kDegToRad, kMinimumSpeed, direction, speed, turn, unk00, unk0C: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

constexpr float kPi = 3.1415927f;
constexpr float kMinAngle = -3.1415927f;
constexpr float kTwoPi = 6.2831855f;
constexpr float kDegToRad = 0.017453292f;

// The angle brought back between -pi and pi.
inline float BSAngleWrap(float aAngle)
{
    return aAngle > kPi ? std::fmod(aAngle - kMinAngle, kTwoPi) - kPi : aAngle < kMinAngle ? std::fmod(aAngle - kMinAngle, kTwoPi) + kPi : aAngle;
}

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum SPEED_DIRECTION : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,

            kTotal
        };
    };

    // The highest speeds of an actor in every direction.
    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,

            kTotal
        };

        // Starts without any speed.
        MaxSpeeds()
        {
            for (std::uint32_t direction = 0; direction < SPEED_DIRECTIONS::kTotal; ++direction) {
                for (std::uint32_t speed = 0; speed < kTotal; ++speed) {
                    speeds[direction][speed] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        bool CanStrafe() const;  // callee at 0x120eb60

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");
}

// How the actor moves right now. Later slots are not declared.
class IMovementState
{
public:
    virtual ~IMovementState();                                                  // 00
    virtual void  Unk_01() = 0;                                                 // 01
    virtual void  Unk_02() = 0;                                                 // 02
    virtual void  Unk_03() = 0;                                                 // 03
    virtual void  Unk_04() = 0;                                                 // 04
    virtual float DoGetMovementSpeed() = 0;                                     // 05
    virtual float DoGetRotationSpeed() = 0;                                     // 06
    virtual void  Unk_07() = 0;                                                 // 07
    virtual bool  DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& arSpeeds) const = 0;  // 08
};

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A direction as angles, and a speed along it.
struct MovementVector
{
    NiPoint3 Angle;   // 00
    float    fSpeed;  // 0C
};
static_assert(sizeof(MovementVector) == 0x10, "MovementVector size");

// What the handlers work on during one small step. The obstacle lists in front are not declared.
struct MovementHandlerUpdateDataSmallDelta
{
    std::uint64_t  unk00[8];     // 00
    MovementVector Translation;  // 40
    NiPoint3       Angle;        // 50
};
static_assert(offsetof(MovementHandlerUpdateDataSmallDelta, Translation) == 0x40, "Translation offset");
static_assert(offsetof(MovementHandlerUpdateDataSmallDelta, Angle) == 0x50, "Angle offset");

struct MovementHandlerAgentUpdateDataSmallDelta
{
    MovementHandlerUpdateDataSmallDelta& rUpdateData;  // 00
};

// The part of a movement agent every agent has.
class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t   refCount;       // 08
    std::uint32_t   unk0C;          // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

// The part of an agent that takes a share in moving the actor. The slots are those of the class's virtual table.
class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();                                                           // 00
    virtual void Unk_01() = 0;                                                                  // 01
    virtual void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData) = 0;  // 02
    virtual void Unk_03() = 0;                                                                  // 03
};

// A move has to be faster than this before the actor turns into it.
constexpr float kMinimumSpeed = 5.0f;

// How far, in degrees, the move may point away from the actor's facing (a settings value).
extern float g_strafeAngle20d4920;

class MovementHandlerAgentStrafing : public MovementAgent, public IMovementHandlerAgent
{
public:
    void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData) override;  // compared: 0x122cb80
};
static_assert(sizeof(MovementHandlerAgentStrafing) == 0x20, "MovementHandlerAgentStrafing size");
