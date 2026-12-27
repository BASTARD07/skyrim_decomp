// Source exposure: mixed (the pinned image listing and community, sibling and symbol declarations through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5ec460, BSSimpleList, MemoryManager: from Obj5ec460.h and InventoryEntryData_227f70.h, labelled there
// RecordList, Record, Input, Node, head, selected, IsEnd, Load, ReadCount, ReadData, kNoSelection: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "Obj5ec460.h"
#include "../../skyrim_shared/inventory/InventoryEntryData_227f70.h"

class RecordList
{
public:
    struct Input
    {
        unsigned ReadCount();  // 0x637e10
        void ReadData(void* dest, unsigned size, unsigned swapSize);  // 0x637e70
        bool ReadFormID(std::uint32_t& a_formID);  // 0x637ab0
    };

    struct Record : Obj5ec460
    {
        Record();  // 0x5ec460
        void Load(Input* source);  // 0x5ecb90

        static void* operator new(std::size_t size)
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }
    };
    static_assert(sizeof(Record) == 0x48, "record allocation size");

    using Node = BSSimpleList<Record*>;
    static bool IsEnd(const Node* node)
    {
        return !node->next && !node->item;
    }

    Node head;       // 00
    Node* selected;  // 10

    void Load(Input* source);
};
