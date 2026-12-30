// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and community headers through the included header; CrashLogger PDB names).
// Code origin: original; the listing and the declarations of the included header
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// MergeFreeBlocks, Functioncecd00, a_first, a_second, a_block: GUESS(low); read from the listing
// AbstractHeap, HeapBlock: from bscore/AbstractHeap_cecf20.h, labelled there
#pragma once

#include "AbstractHeap_cecf20.h"

// A heap that gives out blocks of any size. Partial view: the members after the base are left out.
class MemoryHeap : public AbstractHeap
{
public:
    void MergeFreeBlocks(HeapBlock* a_first, HeapBlock* a_second);  // compared: 0xcecc40
    void Functioncecd00(HeapBlock* a_block);                         // compared: 0xcecd00
};
