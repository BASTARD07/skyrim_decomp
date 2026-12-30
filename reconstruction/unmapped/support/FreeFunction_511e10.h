// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers, sibling sources, CrashLogger PDB names and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk is the template of unmapped/support/FreeFunction_4294b0.h and the line that of the merged FreeFunction_fc9ec0.h, with another database.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ModelPrinter511e10::operator(), from ModelPrinterfc9ec0 (FreeFunction_fc9ec0.h)
// Database511e10, ModelPrinter511e10, ModelBlock511e10, ModelRef511e10: GUESS(low) STANDIN; a database whose entries point to a block that has the model
// Function514ca0, g_database31fd0e8, g_tombstone20b3360, Data, Instance, Tombstone, Push, writer, block, node, GetNode, unk00: GUESS(low)
// a_queues, a_entry, a_queue, a_handle, list, model: GUESS(low)
// NiNode, NiPointer, EntryTable4294b0, EntryHandle4294b0, ModelListfc9ec0: from the included header, labelled there
#pragma once

#include "FreeFunction_fc9ec0.h"

// Appends an entry to the release queue that a_queue picks.
// noexcept: called from a destructor, and the compared exception data has no state for this call
void Function514ca0(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x514ca0

extern void* g_database31fd0e8;  // the database
extern std::uint32_t g_tombstone20b3360;  // marks a slot of the table whose entry was removed

// Partial view: only the model.
struct ModelBlock511e10
{
    std::uint8_t unk00[0x18];  // 00
    NiNode*      node;         // 18
};
static_assert(offsetof(ModelBlock511e10, node) == 0x18, "ModelBlock511e10::node offset");

// What an entry holds.
struct ModelRef511e10
{
    // The model, held for the time that the caller uses it.
    NiPointer<NiNode> GetNode() const { return block->node; }

    ModelBlock511e10* block;  // 00
};

// What the walk needs to know about the database.
struct Database511e10
{
    using Data = ModelRef511e10;

    static void* Instance() { return g_database31fd0e8; }
    static void* Tombstone() { return &g_tombstone20b3360; }
    static void  Push(void* a_queues, void* a_entry, std::uint32_t a_queue) { Function514ca0(a_queues, a_entry, a_queue); }
};

// Lists the model of an entry.
struct ModelPrinter511e10
{
    void operator()(const EntryHandle4294b0<Database511e10>& a_handle) const
    {
        ModelListfc9ec0* const  list = writer;
        const NiPointer<NiNode> model = a_handle.entry->data.GetNode();
        WriteModelLine(list, model);
    }

    ModelListfc9ec0* writer;  // 00
};
