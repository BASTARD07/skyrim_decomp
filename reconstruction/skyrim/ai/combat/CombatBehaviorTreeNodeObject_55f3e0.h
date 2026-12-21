// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeNodeObject, CombatBehaviorTreeNodeObject1, CombatBehaviorTreeNodeObject2, CombatBehaviorTreeNodeObject3: EXE_RTTI; the names stand in the run-time type names of the image's node classes
// CombatBehaviorTreeNodeObject::Enter, CombatBehaviorTreeNodeObject1::Enter, CombatBehaviorTreeNodeObject2::Enter, CombatBehaviorTreeNodeObject3::Enter: CRASHLOGGER_PDB(59818@2026.10.24); slots of the PDB's CombatBehaviorTreeNode
// CombatBehaviorTreeNodeObject1::arg0, CombatBehaviorTreeNodeObject2::arg0, CombatBehaviorTreeNodeObject2::arg1, CombatBehaviorTreeNodeObject3::arg0, CombatBehaviorTreeNodeObject3::arg1, CombatBehaviorTreeNodeObject3::arg2: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// A node that builds its behavior with no arguments when it is entered.
template <class T>
class CombatBehaviorTreeNodeObject : public CombatBehaviorTreeNodeObjectBase<T>
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        a_thread->stack.New<T>();
        a_thread->GetObject<T>().Enter();
    }
};

// The nodes below keep the arguments their behavior is built with.
template <class T, class ARG0>
class CombatBehaviorTreeNodeObject1 : public CombatBehaviorTreeNodeObjectBase<T>
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        a_thread->stack.New<T>(arg0);
        a_thread->GetObject<T>().Enter();
    }

    ARG0 arg0;  // 28
};

template <class T, class ARG0, class ARG1>
class CombatBehaviorTreeNodeObject2 : public CombatBehaviorTreeNodeObjectBase<T>
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        a_thread->stack.New<T>(arg0, arg1);
        a_thread->GetObject<T>().Enter();
    }

    ARG0 arg0;  // 28
    ARG1 arg1;
};

template <class T, class ARG0, class ARG1, class ARG2>
class CombatBehaviorTreeNodeObject3 : public CombatBehaviorTreeNodeObjectBase<T>
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        a_thread->stack.New<T>(arg0, arg1, arg2);
        a_thread->GetObject<T>().Enter();
    }

    ARG0 arg0;  // 28
    ARG1 arg1;
    ARG2 arg2;
};
