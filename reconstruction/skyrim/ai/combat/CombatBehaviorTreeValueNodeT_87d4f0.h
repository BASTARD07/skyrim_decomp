// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeValueNode, CombatBehaviorTreeValueNodeT: EXE_RTTI; the names stand in the run-time type names of the image's node classes
// CombatBehaviorTreeValueNode::GetValue, CombatBehaviorTreeValueNode::unk28, CombatBehaviorTreeValueNodeT::GetValue, CombatBehaviorTreeValueNodeT::expression: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// A node that gives its parent a value.
template <class T>
class CombatBehaviorTreeValueNode : public CombatBehaviorTreeNode
{
public:
    virtual T GetValue() const = 0;  // 10

    std::uint64_t unk28;  // 28
};

template <class T, class EXPRESSION>
class CombatBehaviorTreeValueNodeT : public CombatBehaviorTreeValueNode<T>
{
public:
    T GetValue() const override { return static_cast<T>(expression()); }

    EXPRESSION expression;  // 30
};
