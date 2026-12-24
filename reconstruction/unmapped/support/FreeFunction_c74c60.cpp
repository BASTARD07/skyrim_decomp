// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/LocalPointerArray_1b2b10.h and unmapped/support/FreeFunction_c74d10.h of main; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: findPatchIndexInDependencies_c74c60.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc74c60 findPatchIndexInDependencies_c74c60
// CI hash: 0xc74c60 ?findPatchIndexInDependencies_c74c60@@YAHHHAEBUhkSerializeMultiMap_c74c60@@AEAUhkMapBase_c74c60@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_7_o2.cpp:134
// Adapted bodies: findPatchIndexInDependencies_c74c60, from src/f4staging/f4blk_1417f0000_7_o2.cpp (0x1417f7340) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c74c60.h"

// Reports whether the wanted index is reached through the dependencies of the start index.
int findPatchIndexInDependencies_c74c60(int indexToFind, int startIndex, const hkIntMultiMap_c74c60& incoming, hkUint64Map_c74c60& done)
{
    if ((int)(std::int64_t)done.findKey(startIndex) > done.m_hashMod) {
        done.insert(GetArrayHeap(), startIndex, 0);
        for (int i = incoming.getFirstIndex(startIndex); i != -1; i = incoming.getNextIndex(i)) {
            int dep = incoming.m_items[i].m_value;
            if (indexToFind == dep || findPatchIndexInDependencies_c74c60(indexToFind, dep, incoming, done)) {
                return 1;
            }
        }
    }
    return 0;
}
