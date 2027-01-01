// Source exposure: mixed (the pinned image listing and, through the included headers, run-time type information, CommonLibSSE-NG declarations and helpers, CrashLogger PDB and sibling names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obj112db10, Function112db10, Node, Prepare, Accept, BuildLeaf, Adjust, SplitChild, Finish, WriteBranch: GUESS(low) STANDIN; the SplitNode view in hkpMoppSplitter_112c2d0.h omits the leaf flag and child pointers.
// leaf, isBuilt, left, right, unk00, unk09, unk3D, unk28, maxLevel, unk34, budget, count, unk44, quantization, interval, stream: GUESS(low)
// a_node, a_parent, a_state, saved, position, result, costs, input, BranchInfo, enabled, values, val0, child, next: GUESS(low)
// CodeStream, used, SplitState, level, isLeaf, hkBool: from the included headers, labelled there
#pragma once
#include "bshavok/SplitState_112e7b0.h"
#include "bshavok/hkpMoppSplitter_112c2d0.h"

struct Obj112db10
{
    // The built flag follows SplitNode. The child links follow MoppBranch in FreeFunction_112c360.h.
    struct Node
    {
        std::uint8_t unk00[8];
        bool leaf;
        std::uint8_t unk09[0x33];
        bool isBuilt;
        std::uint8_t unk3D[0x43];
        Node* left;
        Node* right;
    };

    // The branch writer tests a byte before using the four extra values.
    struct BranchInfo
    {
        bool enabled;
        int val0;
        int values[3];
    };

    std::uint8_t unk00[0x20];
    CodeStream* stream;
    std::uint8_t unk28[8];
    int maxLevel;
    std::uint8_t unk34[8];
    int budget;
    int count;
    std::uint8_t unk44[12];
    std::uint8_t quantization[0x40];
    int interval;

    int Function112db10(Node* a_node, SplitState* a_parent, SplitState* a_state);
    void Prepare(Node*);  // callee at 0x112d510
    hkBool Accept(Node*, const SplitState&) const;  // callee at 0x112dae0
    int BuildLeaf(Node*, SplitState*, SplitState*);  // callee at 0x112c2d0
    void Adjust(Node*, SplitState*, SplitState*, BranchInfo&);  // callee at 0x112c260
    static void SplitChild(SplitState&, const SplitState&, const Node&, const void*); // result storage of 0x112e7b0
    void Finish(Node*);  // callee at 0x112e750
    int WriteBranch(Node*, SplitState*, SplitState*, const BranchInfo&);  // callee at 0x112c360
};
static_assert(offsetof(Obj112db10::Node, left) == 0x80, "left child");
