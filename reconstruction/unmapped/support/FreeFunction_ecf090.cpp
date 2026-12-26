// Source exposure: mixed (this project's unit for 0x4f13f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xecf090 FindFile_ecf090
#include "FreeFunction_ecf090.h"

// The index for an extension; each thread keeps the last one.
static inline ExtensionIndex_ecf090* GetIndex(std::uint32_t a_extension)
{
    if (t_lastExtension != a_extension) {
        t_lastExtension = a_extension;
        FindIndex_ed2250(g_extensionTable331b540, a_extension, &t_lastIndex);
    }
    return t_lastIndex;
}

// Looks a file up in the index of its extension and in the archives; tells whether the index has it.
bool FindFile_ecf090(const char* a_path, void* a_entry)
{
    bool                         found = false;
    const PathId_ecf090          id(a_path);
    ExtensionIndex_ecf090* const index = GetIndex(id.extension);
    if (index) {
        found = LookUp_ecd6d0(index, id, a_entry) == 0;
    }
    ArchiveSearch_ecf090 search;
    search.Find(id, a_entry);
    return found;
}
