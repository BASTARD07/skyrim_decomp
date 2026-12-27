// Source exposure: mixed (the pinned image listing; through FreeFunction_ec7e70.h and Obj129a0.h, the sources those headers name).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xecf090 FindFile_ecf090
// CI hash: 0xecf090 ?FindFile_ecf090@@YA_NPEBDPEAX@Z
// 0xecf170 FindFile_ecf170
// CI hash: 0xecf170 ?FindFile_ecf170@@YAXPEBDPEAX@Z
#include "FreeFunction_ecf090.h"

// The index for an extension; each thread keeps the last one.
// NOTE: the original does not test whether the new index was found; the thread then keeps the one of the extension before.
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
    const BSResource::ID_ed3e80  id(a_path);
    ExtensionIndex_ecf090* const index = GetIndex(id.ext);
    if (index) {
        found = LookUp_ecd6d0(index, id, a_entry) == 0;
    }
    ArchiveSearch_ecf090 search;
    search.Find(id, a_entry);
    return found;
}

// Looks a file up in the index of its extension and in the archives.
void FindFile_ecf170(const char* a_path, void* a_stream)
{
    const BSResource::ID_ed3e80  id(a_path);
    ExtensionIndex_ecf090* const index = GetIndex(id.ext);
    if (index) {
        LookUp_ecd7b0(index, id, a_stream);
    }
    ArchiveSearch_ecf090 search;
    search.Find(id, a_stream);
}
