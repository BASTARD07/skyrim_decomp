// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf00a70 NiDefaultAVObjectPalette::GetAVObject
// CI hash: 0xf00a70 ?GetAVObject@NiDefaultAVObjectPalette@@QEAAPEAVNiAVObject@@AEAVBSFixedString@@@Z
// Adapted bodies: none
#include "NiDefaultAVObjectPalette_f00a70.h"

// Walks the bucket chain of the name and returns the stored object, or null when absent.
NiAVObject* NiDefaultAVObjectPalette::GetAVObject(BSFixedString& a_name)
{
    NiAVObject* result = nullptr;
    if (a_name.entry) {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_name.entry);
        if (entries) {
            const AVObjectEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == a_name.entry) {
                        result = entry->object;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
    }
    return result;
}
