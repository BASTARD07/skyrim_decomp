// Source exposure: mixed (the executable's run-time type information, through the included header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the cleanup is that of matched 0x456f90 (skyrim/ai/BGSProcedureTreeOneChildExecState_456f90), whose header supplies two types.
// Owner456b10, Owner456b10Base, unk08: GUESS(low) STANDIN; the owner is unknown, its parent has the table and the cleanup of the one-child state
// IProcedureTreeExecState: EXE_RTTI; declared in the included header
// Object08, Function45ab50: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "BGSProcedureTreeOneChildExecState_456f90.h"

// The one-child state, with its cleanup in sight of the class below.
class Owner456b10Base : public IProcedureTreeExecState
{
public:
    // Ends the child's state before its own.
    virtual ~Owner456b10Base()
    {
        unk08->Function45ab50();
        unk08 = nullptr;
    }

    Object08* unk08;  // 08
};

class Owner456b10 : public Owner456b10Base
{
public:
    virtual ~Owner456b10();
};
