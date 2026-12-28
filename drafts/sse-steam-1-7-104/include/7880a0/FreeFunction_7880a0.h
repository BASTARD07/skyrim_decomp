// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using ProcessLists_219e570.h and Actor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7880a0, VisitHighControllers, a_lists, a_context, action, actor, controller, i: GUESS(low)
// ControllerAction7880a0, ControllerVisitor7880a0: GUESS(low) STANDIN
// ControllerContext7880a0, Visit, context, a_controller, a_visitor: GUESS(low)
#pragma once

#include "../../../../reconstruction/skyrim/ai/ProcessLists_219e570.h"

class ControllerContext7880a0;

struct ControllerVisitor7880a0
{
    virtual ~ControllerVisitor7880a0() = default;  // 00
    virtual void Visit(MovementControllerNPC* a_controller) = 0;  // 01
};

struct ControllerAction7880a0 : public ControllerVisitor7880a0
{
    // Save the context used by the visitor.
    explicit ControllerAction7880a0(ControllerContext7880a0* a_context) : context(a_context) {}
    // The adapter leaves ownership of its context with the caller.
    ~ControllerAction7880a0() override {}  // 00
    void Visit(MovementControllerNPC* a_controller) override;  // 01

    ControllerContext7880a0* context;  // 08
};
static_assert(sizeof(ControllerAction7880a0) == 0x10, "Controller action size");

void Function7880a0(ProcessLists* a_lists, ControllerContext7880a0* a_context);  // compared: 0x7880a0
