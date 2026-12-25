// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNode: EXE_RTTI
// name, parent, children: CRASHLOGGER_PDB(59818@2026.10.24)
// WeightedRandomChildSelector, SelectChild, childCount, CombatBehaviorTreeValueNode, GetValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_node, a_currentChild, kNoChild, pickedChildren, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>

class CombatBehaviorTreeNode;

// Picks the next child of a node at random. A child that weighs more is picked more often, and no child is picked twice.
class WeightedRandomChildSelector
{
public:
    // The index of the picked child, or kNoChild. NOTE: the second argument is the current child; the body does not use it.
    std::uint32_t SelectChild(const CombatBehaviorTreeNode* a_node, std::uint32_t a_currentChild);  // compared: 0x86fda0

    static constexpr std::uint32_t kNoChild = 0xFFFFFFFF;

private:
    std::uint32_t pickedChildren;  // 00, one bit for each child
};

// A node of the tree that decides what a fighter does.
class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();  // 00
    virtual void Unk01();               // 01
    virtual void Unk02();               // 02
    virtual void Unk03();               // 03
    virtual void Unk04();               // 04
    virtual void Unk05();               // 05
    virtual void Unk06();               // 06
    virtual void Unk07();               // 07
    virtual void Unk08();               // 08
    virtual void Unk09();               // 09

    const char*              name;        // 08, the text of a pooled string
    CombatBehaviorTreeNode*  parent;      // 10
    CombatBehaviorTreeNode** children;    // 18
    std::uint32_t            childCount;  // 20
};

// A node that stands for a value.
template <class T>
class CombatBehaviorTreeValueNode : public CombatBehaviorTreeNode
{
public:
    virtual T GetValue() const = 0;  // 0A
};
