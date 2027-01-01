// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_4_f2_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:218 (PlayLargeDelta asks for the idle interface and whether it is blocked in the same way; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:96 (the name IMovementState::DoGetEulerAngles; CC0-1.0)
// Adapted bodies: none
// MovementHandlerAgentPlayerControls, MovementHandlerAgent, MovementAgent, IMovementSetPlayerControls, IMovementState, IMovementSelectIdle, IMovementControllerRegisterInterface: EXE_RTTI STANDIN; partial views
// IMovementSelectIdle::QIdleBlocked, MovementUtils, MovementUtils::ComputeDirectionFromEulerAngles, MovementSelectIdleUtils, IMovementState::DoGetEulerAngles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); slots from the listing
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged MovementAgent_122cb80.h
// g_selectIdleName3350a30, g_zeroPoint331c458: GUESS(low); as in the merged MovementHandlerAgentLargeDeltaIdle_122d010.h
// g_fControllerBufferDepth20b80c0: OBSERVED; the name the setting has in the image
// MovementSelectIdleUtils::Function1234f40: GUESS(low); the merged unmapped/support/FreeFunction_1234f40.h has it with untyped parameters
// ControllerBuffer, ControllerBuffer::Sample, ControllerBuffer::GetChange, kNoSample, direction, speed, samples, oldestSample, newestSample, depth, registerInterface, controllerBuffer: GUESS(low); the buffer after the name of the setting its depth is compared with
// MovementHandlerAgentPlayerControls::Function7a4a70, a_directionFrom, a_directionTo, a_speedFrom, a_speedTo, a_name, a_angles, a_direction, a_state, a_selectIdle, a_rotation, a_velocityFrom, a_rotationSpeed, a_velocityTo, Slot00 to Slot04, unk*: GUESS(low)
// BSIntrusiveRefCounted, Setting, NiPoint3: from the included headers, labelled there
// IMovementControllerRegisterInterface::GetInterface, IMovementState::DoGetPathingLocation, IMovementState::DoGetLocation: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// IMovementSelectIdle::SelectIdle, a_data, a_filter, a_result: GUESS(low); as in the merged PathStartIdleSelector_1234c40.h, not used here
// IdleSelectionMovementData, IdleResultMovementData: GUESS(low); as in the merged PathStartIdleSelector_1234c40.h, only named
// BSPathingLocation, ISelectIdleFilter: EXE_RTTI; only named
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim/ai/movement/IMovementPlannerAgent.h"

class BSFixedString;
class BSPathingLocation;
struct IdleResultMovementData;
struct IdleSelectionMovementData;
struct ISelectIdleFilter;

// The part of a movement controller that picks idle animations.
class IMovementSelectIdle : public IMovementInterface
{
public:
    virtual bool SelectIdle(const IdleSelectionMovementData& a_data, ISelectIdleFilter& a_filter, IdleResultMovementData& a_result) = 0;  // 01
    virtual void Slot02();                                                                                                                // 02
    virtual void Slot03();                                                                                                                // 03
    virtual void Slot04();                                                                                                                // 04
    virtual bool QIdleBlocked();                                                                                                          // 05
};

// Gives out the parts of a movement controller by name.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                // 00
    virtual void  Slot01();                                         // 01
    virtual void  Slot02();                                         // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;  // 03
};

extern const BSFixedString g_selectIdleName3350a30;              // data at 0x3350a30
extern const NiPoint3      g_zeroPoint331c458;                   // data at 0x331c458
extern Setting             g_fControllerBufferDepth20b80c0;      // rva: 0x20b80c0

// How an actor moves right now; the virtual functions after slot 04 are left out.
struct IMovementState : public IMovementInterface
{
    virtual void Slot01() const;                                            // 01
    virtual void DoGetPathingLocation(BSPathingLocation& a_location) const;  // 02
    virtual void DoGetLocation(NiPoint3& a_location) const;                 // 03
    virtual void DoGetEulerAngles(NiPoint3& a_angles) const;                // 04
};

namespace MovementUtils
{
    void ComputeDirectionFromEulerAngles(const NiPoint3& a_angles, NiPoint3& a_direction);  // callee at 0x120e310
}

namespace MovementSelectIdleUtils
{
    // Picks an idle for the change from one velocity to another and starts it; tells whether there was one.
    bool Function1234f40(const IMovementState& a_state, IMovementSelectIdle& a_selectIdle, const NiPoint3& a_rotation, const NiPoint3& a_velocityFrom, const NiPoint3& a_rotationSpeed, const NiPoint3& a_velocityTo);  // callee at 0x1234f40
}

// The part of a movement agent every agent has.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class MovementHandlerAgent :
    public MovementAgent,         // 00
    public IMovementHandlerAgent  // 18
{
};
static_assert(sizeof(MovementHandlerAgent) == 0x20, "MovementHandlerAgent size");

struct IMovementSetPlayerControls : public IMovementInterface
{
};

// The last movements the player asked for.
struct ControllerBuffer
{
    static constexpr std::uint32_t kNoSample = 0xFFFFFFFF;

    // What the player asked for in one frame.
    struct Sample
    {
        float         direction;  // 00
        float         speed;      // 04
        std::uint64_t unk08;      // 08
    };

    // Gives the oldest and the newest movement, once the buffer covers enough time.
    bool GetChange(float& a_directionFrom, float& a_directionTo, float& a_speedFrom, float& a_speedTo) const
    {
        if (depth >= g_fControllerBufferDepth20b80c0.GetFloat() && !unk214 && oldestSample != kNoSample && newestSample != kNoSample) {
            a_directionFrom = samples[oldestSample].direction;
            a_directionTo = samples[newestSample].direction;
            a_speedFrom = samples[oldestSample].speed;
            a_speedTo = samples[newestSample].speed;
            return true;
        }
        return false;
    }

    Sample        samples[32];   // 000
    std::uint64_t unk200;        // 200
    std::uint32_t oldestSample;  // 208
    std::uint32_t newestSample;  // 20C
    float         depth;         // 210
    bool          unk214;        // 214
};
static_assert(offsetof(ControllerBuffer, oldestSample) == 0x208, "oldestSample offset");
static_assert(offsetof(ControllerBuffer, unk214) == 0x214, "unk214 offset");

// Moves the player as the controls ask.
class MovementHandlerAgentPlayerControls :
    public MovementHandlerAgent,       // 00
    public IMovementSetPlayerControls  // 20
{
public:
    // Starts an idle that fits the change of the player's movement; tells whether there was one.
    bool Function7a4a70();  // compared: 0x7a4a70

    IMovementControllerRegisterInterface* registerInterface;  // 28
    std::uint64_t                         unk30[2];           // 30
    ControllerBuffer*                     controllerBuffer;   // 40
};
static_assert(offsetof(MovementHandlerAgentPlayerControls, registerInterface) == 0x28, "registerInterface offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, controllerBuffer) == 0x40, "controllerBuffer offset");
