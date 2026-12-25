// Source exposure: mixed (sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; it has no counterpart in the cited sibling files
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_b_f5_mbsintrusiverefcounted-nipoint3a-nipoint3ops.cpp:114
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:168
// Adapted bodies: GetVector from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_b_f5_mbsintrusiverefcounted-nipoint3a-nipoint3ops.cpp:114 (CC0-1.0)
// MovementHandlerAgentLargeDeltaIdle: EXE_RTTI; the sizes of its last members are not known
// GetVector, ComputeDirectionFromEulerAngles, MovementUtils, v, direction, aAngles, arOutDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// gLargeDeltaInterfaceName, LargeDeltaInterface, LargeDeltaInterfaceHolder, QueryInterface, ClearIdle, Slot01, Slot02, Slot03, a_name, holder, state: GUESS(low); as in the merged unit MovementHandlerAgentLargeDeltaIdle_122cef0.h
// g_zeroPoint331c458: GUESS(low); as in the merged unit MovementAgentPathFollowerStandard_11ce6f0.h
// Slot05, Function1235090, a_state, a_interface, a_angle, a_velocity, kIdlePlaying, idles, velocity: GUESS(low)
// MovementAgent, IMovementHandlerAgent, IMovementHandlerAgent::UpdateSmallDelta, MovementVector: from skyrim/ai/movement/MovementAgent_122cb80.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/movement/MovementAgent_122cb80.h"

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

// The value of the state while an idle plays.
constexpr std::uint32_t kIdlePlaying = 1;

// Partial view: MovementHandlerAgent, which stands between this class and MovementAgent and IMovementHandlerAgent, is left out.
class MovementHandlerAgentLargeDeltaIdle : public MovementAgent, public IMovementHandlerAgent
{
public:
    void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData) override;  // compared: 0x122d010

    LargeDeltaInterfaceHolder* holder;  // 20
    std::uint32_t              state;   // 28
};
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, holder) == 0x20, "holder offset");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, state) == 0x28, "state offset");
