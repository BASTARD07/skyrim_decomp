// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map, sibling declarations and the shared CommonLibSSE arena implementation).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe4800 Objbe4800::Functionbe4800
// Adapted bodies: none
// CI hash: 0xbe4800 ?Functionbe4800@Objbe4800@@QEAA_NAEAVhkbBehaviorGraph@@PEAUContext@1@@Z
#include "Objbe4800.h"

// Gather matching nodes and allocate their slots before binding any of the collected nodes.
bool Objbe4800::Functionbe4800(hkbBehaviorGraph& a_graph, Context* a_context)
{
    Slots* slots = GetSlots(a_graph);
    const bool found = slots != nullptr;
    if (slots) {
        constexpr unsigned kWalkFlags = 2;
        hkbNodeWalker walker(kWalkFlags, root);
        BSTObjectArena<Node*, BSTObjectArenaScrapAlloc, 32> nodes;
        while (auto* i = walker.Next()) {
            if (i->getClassType() == NodeType()) {
                auto* node = static_cast<Node*>(i);
                nodes.push_back(node);
                if (node->source && node->source->index >= 0 && node->source->index < slots->Size()) {
                    NodeSlotbe4800* slot = new NodeSlotbe4800;
                    slots->items.pushBack(slot);
                    if (node->index == -1) {
                        node->index = static_cast<std::int16_t>(slots->Size() - 1);
                    }
                }
            }
        }
        NodeBindingbe4800 visitor(a_context);
        for (auto* node : nodes) {
            Bind(a_graph, node, visitor);
        }
    }
    return found;
}
