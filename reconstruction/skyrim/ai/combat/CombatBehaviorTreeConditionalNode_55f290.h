// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeConditionalNode, CombatBehaviorTreeNodeCondition, CombatBehaviorTreeNodeEvaluateFunction: EXE_RTTI; the names stand in the run-time type names of the image's node classes
// CombatBehaviorTreeConditionalNode::Enter, CombatBehaviorTreeNodeCondition::Enter: CRASHLOGGER_PDB(59818@2026.10.24); slots of the PDB's CombatBehaviorTreeNode
// CombatBehaviorTreeConditionalNode::expression, CombatBehaviorTreeConditionalNode::failOtherwise, CombatBehaviorTreeNodeCondition::expression, CombatBehaviorTreeNodeEvaluateFunction::Slot04, CombatBehaviorTreeNodeEvaluateFunction::expression: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// A node that enters its child only when its expression holds.
template <class EXPRESSION>
class CombatBehaviorTreeConditionalNode : public CombatBehaviorTreeNode
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        if (expression()) {
            a_thread->Descend(0);
        } else {
            if (failOtherwise) {
                a_thread->status = 1;
            }
            a_thread->Ascend();
        }
    }

    EXPRESSION expression;     // 28
    bool       failOtherwise;
};

// A node that fails when its expression does not hold.
template <class EXPRESSION>
class CombatBehaviorTreeNodeCondition : public CombatBehaviorTreeNode
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        if (!expression()) {
            a_thread->status = 1;
        }
        a_thread->Ascend();
    }

    EXPRESSION expression;  // 28
};

// A node that calls its function once and fails when the result is false. It then ascends, unless the call has
// already moved the thread to another node.
template <class EXPRESSION>
class CombatBehaviorTreeNodeEvaluateFunction : public CombatBehaviorTreeNode
{
public:
    void Slot04(CombatBehaviorThread* a_thread) override
    {
        const CombatBehaviorTreeNode* const node = a_thread->currentNode;
        if (!expression()) {
            a_thread->status = 1;
        }
        if (node == a_thread->currentNode) {
            a_thread->Ascend();
        }
    }

    EXPRESSION expression;  // 28
};
