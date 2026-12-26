// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and FreeFunction_4270d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp) and written from the pinned image listing.
// CombatBehaviorTreeShout: EXE_RTTI STANDIN; a second declaration of the class of the same name in CombatBehaviorTreeLowCombat_afad0.h, where it has a constructor and no BuildTree
// CombatBehaviorContextShout: EXE_RTTI STANDIN; a view of the class of the same name in CombatBehaviorContextMagic.h; only the function this tree asks is declared here
// CombatBehaviorTreeCreateContextNode1: EXE_RTTI STANDIN; a view of the class of CombatBehaviorTreeCreateContextNode1_55f2f0.h on the node base of the tree headers, with the constructor that class does not declare
// CombatBehaviorCastShout: EXE_RTTI
// CombatBehaviorContextShout::Function8d0fa0, arg0, a_arg0, CreateContextNode, kRandomNodeFormat_18ed420, kText_19662b8, kText_19662c8, kText_19662e0, kText_19662f8, kText_1966310, kText_1966320, kText_1966330: GUESS(low)
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, TreeBuilder, ConditionalNode, Func, MemberFunc, CombatBehaviorExpression, GetNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorEquipContext, Function55fc90, CombatInventoryItem, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorIdle, CombatBehaviorRepeat, CombatBehaviorSequence: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// Function4270d0: from unmapped/support/FreeFunction_4270d0.h, labelled there
// Adapted bodies: the form of the compared body, from the merged unit 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp); its nodes are from the pinned image listing
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "../../../unmapped/support/FreeFunction_4270d0.h"

class CombatBehaviorCastShout;

// The context of the behaviors that shout.
class CombatBehaviorContextShout
{
public:
    float Function8d0fa0() const;  // callee at 0x8d0fa0, declared only
};

// A node that makes the context its children work in from one argument.
template <class T, class ARG0>
class CombatBehaviorTreeCreateContextNode1 : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeCreateContextNode1(const ARG0& a_arg0) : arg0(a_arg0) {}
    ~CombatBehaviorTreeCreateContextNode1() override;

    ARG0 arg0;  // 28
};

// The texts are defined in the image; the tree only needs their addresses.
extern const char kRandomNodeFormat_18ed420[];  // 0x18ed420, the format of the name of a node that is entered by chance
extern const char kText_19662b8[];  // 0x19662b8, the name of a node for CombatBehaviorContextShout
extern const char kText_19662c8[];  // 0x19662c8, the name of a node for CombatBehaviorRepeat
extern const char kText_19662e0[];  // 0x19662e0, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_19662f8[];  // 0x19662f8, the name of a node for CombatBehaviorSequence
extern const char kText_1966310[];  // 0x1966310, the name of a node for CombatBehaviorCastShout
extern const char kText_1966320[];  // 0x1966320, the name of a node for CombatBehaviorIdle, the longer wait
extern const char kText_1966330[];  // 0x1966330, the name of a node for CombatBehaviorIdle

// Guess from its name: the tree of an actor that uses its shout.
class CombatBehaviorTreeShout : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x8d1500

    // Makes the node of a context that is built with one argument.
    template <class T, class ARG0>
    static CombatBehaviorTreeNode* CreateContextNode(const ARG0& a_arg0)
    {
        return new CombatBehaviorTreeCreateContextNode1<T, ARG0>(a_arg0);
    }
};
