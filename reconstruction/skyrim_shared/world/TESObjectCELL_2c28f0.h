// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: original declarations; the list of visited cells is adapted from the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VisitedCellList::AddTail, VisitedCellList::Clear (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:51
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_e_o2.cpp:506 resembles Node::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// VisitedCellList, AddTail, Clear: GUESS(low)
// TeleportDoorCollector, exitRadius, exitWorld, exitPosition, doors, visited, g_zeroPoint331c458: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray_2c5890.h"
#include "../../bscore/MemoryManager.h"
#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"

// The cells that a walk through doors has been in.
class VisitedCellList
{
public:
    struct Node
    {
        // Nodes live on the game heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        Node*          next;      // 00
        Node*          previous;  // 08
        TESObjectCELL* cell;      // 10
    };

    ~VisitedCellList() { Clear(); }

    void AddTail(TESObjectCELL* a_cell)
    {
        Node* const node = new Node;
        node->cell = a_cell;
        node->next = nullptr;
        node->previous = tail;
        if (tail) {
            tail->next = node;
        } else {
            head = node;
        }
        tail = node;
        ++count;
    }

    void Clear()
    {
        Node* node = head;
        while (node) {
            Node* const old = node;
            node = node->next;
            old->cell = nullptr;
            delete old;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    Node*         head;   // 00
    Node*         tail;   // 08
    std::uint32_t count;  // 10
};
static_assert(sizeof(VisitedCellList) == 0x18, "VisitedCellList size");

// Shows the references of one cell to a visitor, collects its doors and remembers the nearest way out to a world.
class TeleportDoorCollector
{
public:
    BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref);  // callee at 0x2d3190

    const NiPoint3&               origin;             // 00
    const NiPoint3&               destination;        // 08
    float                         originRadius;       // 10
    float                         destinationRadius;  // 14
    float&                        exitRadius;         // 18
    TESWorldSpace*                exitWorld;          // 20
    NiPoint3&                     exitPosition;       // 28
    ReferenceVisitor              visit;              // 30
    void*                         data;               // 38
    bool                          stopped;            // 40
    BSScrapArray<TESObjectREFR*>& doors;              // 48
    VisitedCellList&              visited;            // 50
};
static_assert(sizeof(TeleportDoorCollector) == 0x58, "TeleportDoorCollector size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
