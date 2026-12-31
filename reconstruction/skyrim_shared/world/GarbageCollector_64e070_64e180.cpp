// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names, symbol files and the Fallout 3, Fallout 4, fo4-private and New Vegas siblings through shared headers and resemblance reports).
// Code origin: original reconstruction using the collector and shared counted pointer declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64e180 GarbageCollector_64e070::Function64e180
// Adapted bodies: none known. NiAVObject::IncRefCount resembles the two sibling helpers below. Neither file was opened while drafting and nothing was adapted from either.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:30290 resembles NiAVObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_f_f4.cpp:78 resembles NiAVObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "GarbageCollector_64e070_64e180.h"

#include <utility>

// Claims a reference to a scene object shared between threads.
inline void NiAVObject::IncRefCount()
{
    _InterlockedIncrement(&refCount);  // Other threads can retain the same child.
}

// Retains an object in the selected queue on threads that allow collection.
template <class Array, class U>
inline void QueueForCollection(GarbageCollector_64e070& collector, Array GarbageCollection_64e070::* a_queue, U&& a_object)
{
    AutoMemContext context(kCollectorContext);
    collector.garbageCollection->lock.Lock();
    if (g_canRunGC_tls_0x678) {
        (collector.garbageCollection->*a_queue).template Add<U>(std::forward<U>(a_object));
    }
    collector.garbageCollection->lock.Unlock();
}

// Holds a reference to the child for the collector if this thread may queue objects.
void GarbageCollector_64e070::Function64e180(NiAVObject* a_child)
{
    QueueForCollection(*this, &GarbageCollection_64e070::actorNodes, a_child);
}
