// Source exposure: mixed (the pinned image listing and its run-time type information; sibling decompilation code; community declarations through hkReferencedObject.h).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1129570 hkpMoppDefaultSplitter::Build
// CI hash: 0x1129570 ?Build@hkpMoppDefaultSplitter@@UEAAPEAUMoppTreeNode@@PEAVhkpMoppMediator@@PEAVhkpMoppCostFunction@@PEAVhkpMoppAssembler@@AEBUSplitterParams@@AEAUSplitterScratch@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/mopp/builder/splitter/hkpmoppdefaultsplitter.cpp:1033 the same function (CC0-1.0)
// Adapted bodies: hkpMoppDefaultSplitter::Build
// kInterleavedNodes, list, rest, numNodes, splitEntries, capacity, tree: GUESS(low)
#include "hkpMoppDefaultSplitter_1129570.h"

namespace
{
    // How many nodes of each kind are enough when the assembler gives them back during the build.
    const std::int32_t kInterleavedNodes = 0x1000;
}

// Builds the tree over all primitives and hands it to the assembler.
MoppTreeNode* hkpMoppDefaultSplitter::Build(hkpMoppMediator* a_mediator, hkpMoppCostFunction* a_costFunction,
    hkpMoppAssembler* a_assembler, const SplitterParams& a_params, SplitterScratch& a_scratch)
{
    params = &a_params;
    mediator = a_mediator;
    costFunction = a_costFunction;
    assembler = a_assembler;

    MoppPrimitiveList list;
    list.numPrimitives = a_mediator->GetNumPrimitives();
    list.maxSplits = a_params.maxSplits;
    list.primitives = a_scratch.primitives;

    numDepthBits = 0;
    std::int32_t rest = list.numPrimitives;
    while (rest != 0) {
        rest >>= 1;
        numDepthBits++;
    }

    const std::int32_t numNodes = params->isInterleaved ? kInterleavedNodes : list.numPrimitives + list.maxSplits;
    freeInnerNodes.Clear();
    freeInnerNodes.PushBlock(a_scratch.innerNodes, numNodes);
    freeTerminalNodes.Clear();
    freeTerminalNodes.PushBlock(a_scratch.terminalNodes, numNodes);

    numDirections = a_assembler->GetNumDirections();
    directions = a_assembler->GetDirections();

    MoppSplitEntries   splitEntries;
    const std::int32_t capacity = params->maxDepth + 2;
    splitEntries.data = AllocateItems<MoppInnerNode*>(capacity);
    splitEntries.capacity = capacity;
    splitEntries.size = 0;
    splitEntries.unk10 = nullptr;
    entries = &splitEntries;

    MoppTreeNode* const tree = CutPrimitives(nullptr, &list, 0, 0);
    a_assembler->Assemble(tree, this, numNodes * 2);

    entries = nullptr;
    directions = nullptr;
    numDirections = 0;
    FreeItems(splitEntries.data);
    return tree;
}
