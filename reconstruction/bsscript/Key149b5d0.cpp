// Source exposure: mixed (the matched 0x1d0970 and 0x9bb380 were reconstructed from the pinned image listing; names from the 2013 linker map symbol file through the included header of 0x9bb380; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x1d0970 (bsscript/Key1d0970), itself a twin of the matched 0x9bb380 (bsscript/BSTScatterTableBase_9bb380.cpp): a tool copied its source with placeholder names and set the key and value sizes from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable: SYMBOLS(tesv-2013-map); names of the matched twin 0x9bb380, carried over to this instance of the same template
// ReleaseEntries, Entry, entries, EnsureInit, Free, g_memoryManager, g_memoryManagerState, MemoryManagerReady: GUESS(low); as labelled in the included header
// storage: GUESS(low)
// 0x149b5d0 BSTScatterTableBase<Key149b5d0,Value149b5d0>::KillTable
// CI hash: 0x149b5d0 ?KillTable@?$BSTScatterTableBase@UKey149b5d0@@UValue149b5d0@@@@QEAAXXZ
// Adapted bodies: none; the bodies are those of the matched 0x1d0970 in this repository, no outside source.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Key149b5d0.h"

// Return the entry allocation to its owning heap.
template <>
inline void BSTScatterTableBase<Key149b5d0, Value149b5d0>::ReleaseEntries()
{
    auto* storage = entries;
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(storage, false);
}

// Destroy occupied entries and return the storage to the heap.
template <>
// noexcept: as declared in the included header; in the matched 0x9bb380 and 0x1d0970 the compared cleanup
// terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md);
// not separately established for this instance.
void BSTScatterTableBase<Key149b5d0, Value149b5d0>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry149b5d0, true);
}
