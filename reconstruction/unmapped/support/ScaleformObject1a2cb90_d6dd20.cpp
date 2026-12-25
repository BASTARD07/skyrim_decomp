// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd6dd20 ScaleformObject1a2cb90::ScaleformObject1a2cb90
// CI hash: 0xd6dd20 ??0ScaleformObject1a2cb90@@QEAA@XZ
// 0xd6df20 ScaleformObject1a2cb90::`scalar deleting destructor'
// CI hash: 0xd6df20 ??_GScaleformObject1a2cb90@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "ScaleformObject1a2cb90_d6dd20.h"

// Starts with an empty list and the default values.
ScaleformObject1a2cb90::ScaleformObject1a2cb90()
{
}

// Calls every node of the list, then takes the nodes that are still in it out. Compared as a part of 0xd6df20.
// NOTE: original quirk: the first node is tested for null, which a closed ring never has.
ScaleformObject1a2cb90::~ScaleformObject1a2cb90()
{
    ListNode1a2cb90* node = nodes.root.next;
    if (node) {
        while (node != nodes.GetRoot()) {
            ListNode1a2cb90* current = node;
            node = node->next;
            current->Slot01(this, 1);
        }
    }

    node = nodes.root.next;
    if (node) {
        while (node != nodes.GetRoot()) {
            ListNode1a2cb90* current = node;
            node = node->next;
            if (current->next && current->prev) {
                current->JoinNeighbours();
            }
            current->prev = nullptr;
            current->next = nullptr;
            current->owner = nullptr;
        }
    }
}
