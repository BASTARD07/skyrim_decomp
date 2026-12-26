// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; included header bscore/SynchronizedMap_fc5de0.h, which brings CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: SynchronizedMap_fc5870.h.
// Adapted bodies: none.
// 0xfc5870 SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::RemoveValue
// CI hash: 0xfc5870 ?RemoveValue@MapInterface@?$SynchronizedMap@_JV?$NiPointer@VBSTask@@@@@@QEAA_NIAEBV?$NiPointer@VBSTask@@@@@Z
#include "SynchronizedMap_fc5870.h"

// Takes the node with the value out of the chain of the index: marks its link first, then unlinks it. Starts again when another
// thread changed the link, and gives up its hazard entries at the end. Returns whether the value was there.
template <class Key, class T>
bool SynchronizedMap<Key, T>::MapInterface::RemoveValue(std::uint32_t a_index, const T& a_value)
{
    bool removed;
    for (;;) {
        if (!FindValue(a_index, a_value)) {
            removed = false;
            break;
        }

        MarkedNodePtr following(next.GetNode(), false);
        MarkedNodePtr marked(next.GetNode(), true);
        if (!MarkedNodePtr::CompareExchange(&current.GetNode()->next, marked, following)) {
            continue;
        }

        MarkedNodePtr unlinked(current.GetNode(), false);
        if (MarkedNodePtr::CompareExchange(previous, following, unlinked)) {
            DeleteNode(current.GetNode());
        } else {
            // Another thread changed the chain; the search takes the marked node out.
            FindValue(a_index, a_value);
        }
        map->DecrementCount();
        removed = true;
        break;
    }

    *nextHazard = nullptr;
    *currentHazard = nullptr;
    *previousHazard = nullptr;
    return removed;
}

template bool SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::RemoveValue(std::uint32_t a_index, const NiPointer<BSTask>& a_value);
