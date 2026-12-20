// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x121db60 (skyrim/ai/movement/MovementAgentActorAvoider_121db60): source copied, the class name replaced.
// MovementPlannerAgentNavmeshBounds, IMovementPlannerAgent, IMovementPathManagerAgent: EXE_RTTI STANDIN; partial views, only what the code uses is declared; the interfaces leave out their base IPipelineStageInterface
// Unk_00, Unk_01, Unk_02, QueryInterface, a_key: GUESS(low); the last is named after what it does
// MovementInterfaceKey, g_plannerKey3351008, g_pathManagerKey3350990: GUESS(low) STANDIN; declared in the included header
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
#pragma once

#include "MovementAgent.h"
#include "MovementInterfaceKey.h"

// Base at 0x18; only its first slot is declared.
class IMovementPlannerAgent
{
public:
    virtual void Unk_00();  // 00
};

// Base at 0x20; only its first slot is declared.
class IMovementPathManagerAgent
{
public:
    virtual void Unk_00();  // 00
};

class MovementPlannerAgentNavmeshBounds : public MovementAgent, public IMovementPlannerAgent, public IMovementPathManagerAgent
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    // Returns the one of the two interfaces that the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};
