// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11d3190 (skyrim/ai/movement/MovementPathManagerAgent_11d3190): source copied, the class, the interface and its key replaced.
// MovementTweenerAgentAnimationDriven, IMovementTweenerAgent: EXE_RTTI STANDIN; partial views, only what the code uses is declared; the class MovementTweenerAgent between this one and MovementAgent is left out, and so is the base IPipelineStageInterface of the interface
// Unk_00, Unk_01, Unk_02, QueryInterface, a_key: GUESS(low); the last is named after what it does
// MovementInterfaceKey, g_tweenerKey3351168: GUESS(low) STANDIN; declared in the included header
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
#pragma once

#include "MovementAgent.h"
#include "MovementInterfaceKey.h"

// Base at 0x18; only its first slot is declared.
class IMovementTweenerAgent
{
public:
    virtual void Unk_00();  // 00
};

class MovementTweenerAgentAnimationDriven : public MovementAgent, public IMovementTweenerAgent
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    // Returns the interface that the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};
