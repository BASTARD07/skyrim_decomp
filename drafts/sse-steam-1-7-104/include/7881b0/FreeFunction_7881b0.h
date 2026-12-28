// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using ProcessLists_219e570.h and Actor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7881b0, a_lists, a_visitor, actor, controller, i: GUESS(low)
// ControllerVisitor7881b0, Visit, a_controller: GUESS(low) STANDIN
#pragma once

#include "../../../../reconstruction/skyrim/ai/ProcessLists_219e570.h"

// Visits one movement controller without taking ownership of it.
class ControllerVisitor7881b0
{
public:
    virtual ~ControllerVisitor7881b0();  // 00
    virtual void Visit(MovementControllerNPC* a_controller) = 0;  // 01
};

void Function7881b0(ProcessLists* a_lists, ControllerVisitor7881b0& a_visitor);  // compared: 0x7881b0
