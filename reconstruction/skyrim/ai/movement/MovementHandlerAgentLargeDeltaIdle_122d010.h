// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's RTTI; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline helpers named under "Adapted bodies" adapted from the cited sibling bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_b_f5_mbsintrusiverefcounted-nipoint3a-nipoint3ops.cpp:114
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:168
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:89 (NiPoint3::operator*=; MIT)
// MovementHandlerAgentLargeDeltaIdle: EXE_RTTI
// MovementAgent, IMovementHandlerAgent: EXE_RTTI STANDIN; partial views
// MovementAgent::refCount, MovementAgent::movementState, IMovementState: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header MovementAgent.h
// UpdateSmallDelta, MovementHandlerAgentUpdateDataSmallDelta, rUpdateData, MovementHandlerUpdateDataSmallDelta, Translation, Angle, MovementVector, fSpeed, arUpdateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); offsets from the listing
// IMovementHandlerAgent::Unk_01, IMovementHandlerAgent::Unk_03: GUESS(low); placeholders
// NiPoint3, NiPoint3::operator*=, a_scalar, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetVector, ComputeDirectionFromEulerAngles, MovementUtils, v, direction, aAngles, arOutDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString, gLargeDeltaInterfaceName, LargeDeltaInterface, LargeDeltaInterfaceHolder, QueryInterface, ClearIdle, Slot01, Slot02, Slot03, a_name, holder, state: GUESS(low); as in the merged unit MovementHandlerAgentLargeDeltaIdle_122cef0.h
// g_zeroPoint331c458: GUESS(low); as in the merged unit MovementAgentPathFollowerStandard_11ce6f0.h
// Slot05, Function1235090, a_state, a_interface, a_angle, a_velocity, kIdlePlaying, idles, velocity, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementState;

struct BSFixedString
{
    const char* data;  // 00
};

extern BSFixedString gLargeDeltaInterfaceName;

// guess: plays idles that move the actor a long way.
class LargeDeltaInterface
{
public:
    virtual ~LargeDeltaInterface();  // 00
    virtual void Slot01();           // 01
    virtual void Slot02();           // 02
    virtual void Slot03();           // 03
    virtual void ClearIdle();        // 04
    virtual bool Slot05();           // 05, guess: whether an idle plays already
};

class LargeDeltaInterfaceHolder
{
public:
    virtual ~LargeDeltaInterfaceHolder();                                    // 00
    virtual void                 Slot01();                                   // 01
    virtual void                 Slot02();                                   // 02
    virtual LargeDeltaInterface* QueryInterface(const BSFixedString& a_name);  // 03
};

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Makes the vector longer or shorter.
    NiPoint3& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }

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

extern const NiPoint3 g_zeroPoint331c458;

namespace MovementUtils
{
    void ComputeDirectionFromEulerAngles(const NiPoint3& aAngles, NiPoint3& arOutDirection);  // callee at 0x120e310
}

// The movement as a velocity; none when there is no speed.
inline void GetVector(const MovementVector& v, NiPoint3& direction)
{
    if (v.fSpeed > 0.0f) {
        MovementUtils::ComputeDirectionFromEulerAngles(v.Angle, direction);
        direction *= v.fSpeed;
    } else {
        direction = g_zeroPoint331c458;
    }
}

// guess: starts an idle that fits the wanted facing and velocity; tells whether one plays.
bool Function1235090(IMovementState* a_state, LargeDeltaInterface* a_interface, const NiPoint3& a_angle, const NiPoint3& a_velocity);  // callee at 0x1235090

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

// The value of the state while an idle plays.
constexpr std::uint32_t kIdlePlaying = 1;

class MovementHandlerAgentLargeDeltaIdle : public MovementAgent, public IMovementHandlerAgent
{
public:
    void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData) override;  // compared: 0x122d010

    LargeDeltaInterfaceHolder* holder;  // 20
    std::uint32_t              state;   // 28
};
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, holder) == 0x20, "holder offset");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, state) == 0x28, "state offset");
