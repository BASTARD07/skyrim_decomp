// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers, sibling sources, CrashLogger PDB names and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk is the template of unmapped/support/FreeFunction_4294b0.h and the line that of the merged FreeFunction_fc9ec0.h, with another database.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ModelPrinter506370::operator(), from ModelPrinterfc9ec0 (FreeFunction_fc9ec0.h)
// Database506370, ModelPrinter506370, ModelBlock506370, ModelRef506370: GUESS(low) STANDIN; a database whose entries point to a block that has the model
// Function509820, g_database31eeb80, g_tombstone20b3328, Data, Instance, Tombstone, Push, writer, block, node, GetNode, unk00: GUESS(low)
// a_queues, a_entry, a_queue, a_handle, list, model: GUESS(low)
// NiNode, NiPointer, EntryTable4294b0, EntryHandle4294b0, ModelListfc9ec0: from the included header, labelled there
#pragma once

#include "FreeFunction_fc9ec0.h"

// Appends an entry to the release queue that a_queue picks.
// noexcept: called from a destructor, and the compared exception data has no state for this call
void Function509820(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x509820

extern void* g_database31eeb80;  // the database
extern std::uint32_t g_tombstone20b3328;  // marks a slot of the table whose entry was removed

// Partial view: only the model.
struct ModelBlock506370
{
    std::uint8_t unk00[0x08];  // 00
    NiNode*      node;         // 08
};
static_assert(offsetof(ModelBlock506370, node) == 0x08, "ModelBlock506370::node offset");

// What an entry holds.
struct ModelRef506370
{
    // The model, held for the time that the caller uses it.
    NiPointer<NiNode> GetNode() const { return block->node; }

    ModelBlock506370* block;  // 00
};

// What the walk needs to know about the database.
struct Database506370
{
    using Data = ModelRef506370;

    static void* Instance() { return g_database31eeb80; }
    static void* Tombstone() { return &g_tombstone20b3328; }
    static void  Push(void* a_queues, void* a_entry, std::uint32_t a_queue) { Function509820(a_queues, a_entry, a_queue); }
};

// Lists the model of an entry.
struct ModelPrinter506370
{
    void operator()(const EntryHandle4294b0<Database506370>& a_handle) const
    {
        ModelListfc9ec0* const  list = writer;
        const NiPointer<NiNode> model = a_handle.entry->data.GetNode();
        WriteModelLine(list, model);
    }

    ModelListfc9ec0* writer;  // 00
};
