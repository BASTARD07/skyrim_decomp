// Source exposure: mixed (pinned image listing and project headers with run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction using shared tree and array operations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x113ec70 Obj113ec70::Function113ec70
// Adapted bodies: none
// CI hash: 0x113ec70 ?Function113ec70@Obj113ec70@@SAHAEBV?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@G@@0PEAUTreeTreeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@@Z
#include "Obj113ec70.h"

// Visit overlapping leaf pairs until the collector stops. Comparing a branch with itself needs only one cross pair.
int Obj113ec70::Function113ec70(const Tree& a_first, const Tree& a_second, Collector* a_collector)
{
    const Node* rootA = static_cast<const Node*>(a_first.m_rootNode);
    const Node* rootB = static_cast<const Node*>(a_second.m_rootNode);
    if (!rootA || !rootB) {
        return 0;
    }
    Stack stack;
    int limit = 64;
    Resize(stack, limit);
    int pending = 0;
    stack._data[pending++] = Pair{ rootA, rootB };
    while (pending) {
        const Pair pair = stack._data[--pending];
        if (pending > limit - 4) {
            limit *= 2;
            Resize(stack, limit);
        }
        const Node* a = pair.first;
        const Node* b = pair.second;
        const auto leafA = a->parentAndFlag & Tree::kLeafFlag;
        const auto leafB = b->parentAndFlag & Tree::kLeafFlag;
        if (a == b) {
            if (!leafA) {
                const Node* l0 = Lookup::GetNode(a_first.m_nodeManager, a->children[0]);
                Prefetch(l0);
                const Node* l1 = Lookup::GetNode(a_first.m_nodeManager, a->children[1]);
                Prefetch(l1);
                stack._data[pending++] = Pair{ l0, l0 };
                stack._data[pending++] = Pair{ l0, l1 };
                stack._data[pending++] = Pair{ l1, l1 };
            }
        } else if (Overlap(a->m_volume, b->m_volume)) {
            if (leafA) {
                if (leafB) {
                    if (a_collector->Slot01(a, b)) {
                        break;
                    }
                } else {
                    const Node* r0 = Lookup::GetNode(a_second.m_nodeManager, b->children[0]);
                    const Node* r1 = Lookup::GetNode(a_second.m_nodeManager, b->children[1]);
                    stack._data[pending++] = Pair{ a, r0 };
                    Prefetch(r0);
                    stack._data[pending++] = Pair{ a, r1 };
                    Prefetch(r1);
                }
            } else if (leafB) {
                const Node* l0 = Lookup::GetNode(a_first.m_nodeManager, a->children[0]);
                const Node* l1 = Lookup::GetNode(a_first.m_nodeManager, a->children[1]);
                stack._data[pending++] = Pair{ l0, b };
                Prefetch(l0);
                stack._data[pending++] = Pair{ l1, b };
                Prefetch(l1);
            } else {
                const Node* l0 = Lookup::GetNode(a_first.m_nodeManager, a->children[0]);
                Prefetch(l0);
                const Node* l1 = Lookup::GetNode(a_first.m_nodeManager, a->children[1]);
                Prefetch(l1);
                const Node* r0 = Lookup::GetNode(a_second.m_nodeManager, b->children[0]);
                Prefetch(r0);
                const Node* r1 = Lookup::GetNode(a_second.m_nodeManager, b->children[1]);
                Prefetch(r1);
                stack._data[pending++] = Pair{ l0, r0 };
                stack._data[pending++] = Pair{ l0, r1 };
                stack._data[pending++] = Pair{ l1, r0 };
                stack._data[pending++] = Pair{ l1, r1 };
            }
        }
    }
    return 0;
}
