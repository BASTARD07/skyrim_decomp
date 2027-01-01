// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map, sibling declarations and the shared CommonLibSSE arena implementation).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Objbe4800, Functionbe4800, NodeSlotbe4800, Slots, Source, Node, Visitor, Context, NodeBindingbe4800: GUESS(low) STANDIN
// kWalkFlags, a_graph, a_context, a_node, a_visitor, a_size, a_pointer, GetSlots, Size, NodeType, Bind, source, index, slots, items, root, unk<offset>, context, node, walker, nodes, visitor, slot, found, i: GUESS(low)
// GraphNode_be5b10, getClassType, hkClass, hkbNodeWalker, hkbBehaviorGraph, rootGenerator, hkArray, hkReferencedObject: from BehaviorFileLoader_be5b10.h and its includes, labelled there
// BSTObjectArena, BSTObjectArenaScrapAlloc: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); through bssystem/REntryCache_20c710.h
#pragma once
#include "bshavok/BehaviorFileLoader_be5b10.h"
#include "bssystem/REntryCache_20c710.h"

struct Objbe4800
{
    struct NodeSlotbe4800 : hkReferencedObject
    {
        NodeSlotbe4800();  // callee at 0xaf9940
        static void operator delete(void* a_pointer, std::size_t a_size);  // callee at 0xbe38a0
        std::uint64_t unk10[3];
    };

    struct Slots
    {
        std::uint64_t unk00[2];
        hkArray<NodeSlotbe4800*> items;

        // Count all slots, including the ones just appended.
        int Size() const { return items._size; }
    };

    struct Source
    {
        std::uint64_t unk00[14];
        std::int16_t index;
    };

    struct Node : GraphNode_be5b10
    {
        std::uint64_t unk48;
        Source* source;
        std::uint64_t unk58[26];
        std::int16_t index;
    };

    struct Context;
    struct Visitor
    {
        Visitor();  // callee at 0xbbc640
        virtual ~Visitor();  // callee at 0xbbc550
    };

    struct NodeBindingbe4800 : Visitor
    {
        explicit NodeBindingbe4800(Context* a_context) : context(a_context) {}
        Context* context;
    };

    static const hkClass* NodeType();  // callee at 0xbafd50
    static Slots* GetSlots(hkbBehaviorGraph& a_graph);  // callee at 0xad7d40
    static void Bind(hkbBehaviorGraph& a_graph, Node* a_node, Visitor& a_visitor);  // callee at 0xbbc660

    std::uint64_t unk00[16];
    GraphNode_be5b10* root;
    bool Functionbe4800(hkbBehaviorGraph& a_graph, Context* a_context);
};
