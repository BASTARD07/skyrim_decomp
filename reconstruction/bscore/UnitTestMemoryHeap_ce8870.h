// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; through MemoryHeap.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_firstMemory, a_secondMemory, oldNumBlocks, first, second, expectedSize, merged: GUESS(low); parameters and locals
#pragma once

#include "MemoryHeap.h"

// The heap with a test of its own work.
class UnitTestMemoryHeap_ce8870 : public MemoryHeap
{
public:
    bool TestMergeFreeBlocks(void* a_firstMemory, void* a_secondMemory);  // compared: 0xce8870
};
